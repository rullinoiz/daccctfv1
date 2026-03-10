local function encryptFlag(input)
    math.randomseed(#input)

    local indices = {}
    local result = {}
    local key = {}
    for i=1,#input do
	table.insert(indices, i)
    end

    for i=1,#input do
	local index = table.remove(indices, math.random(1, #indices))
	local char = input:sub(index, index)
	key[i] = index
	result[i] = char
    end

    return table.concat(result), key
end

local encrypted, key = encryptFlag(arg[1])
local t = {
    encrypted = encrypted,
    key = (function()
	local r = {}
	for i,v in pairs(key) do
	    table.insert(r, v-1)
	    if i < #key then table.insert(r, ", ") end
	end
	return table.concat(r)
    end)()
}

print(t[arg[2]])
