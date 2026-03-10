return {
    Seed = 0,
    PrettyPrint = true,
    Steps = {
	{
	    Name = "SplitStrings",
	    MinLength = 1,
	    MaxLength = 2,
	    CustomFunctionType = "local",
	    ConcatenationType = "custom"	   
	},
	{
	    Name = "EncryptStrings"
	}
    }
}
