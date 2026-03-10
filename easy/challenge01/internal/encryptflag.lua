local key = 87178292536 - 1337

local function encryptFlag(input)
    local t = {}
    local i = 2

    for x = 1, #input do
	table.insert(t, string.char((i ~ string.byte(input:sub(x, x))) % 256))
	i = (i + key + 1) % 11
    end

    return table.concat(t)
end

print(encryptFlag(arg[1]))
