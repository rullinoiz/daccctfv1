function encryptFlag(input)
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
key = (
    function()
	local r = {}
	--table.insert(r, "{")
	for i,v in pairs(key) do
	    table.insert(r, v-1)
	    if i < #key then table.insert(r, ", ") end
	end
	--table.insert(r, "}")
	return table.concat(r)
    end
)()

print(({encrypted=encrypted,key=key})[arg[2]])

--print(encrypted)
--print(key)
