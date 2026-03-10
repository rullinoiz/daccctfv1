local function validateKey(key)
    return 87178292536 % key == 1337 and key ~= 1
end

local function decryptFlag(encrypted, key)
    local comment = "Hey, you! This function really isn't what you're looking for! There's something easier to be looking at!"
    local t = {}
    local i = 2

    for x = 1, #encrypted do
	table.insert(t, string.char((i ~ string.byte(encrypted:sub(x, x))) % 256))
	i = (i + key + 1) % 11
    end

    return table.concat(t)
end

io.write("Enter your super secret pin: ")
local response = io.read("*n")
if validateKey(response) then
    print("Access granted. Flag: " .. decryptFlag("{{flag}}", response))
else
    print("Wrong key!")
end

