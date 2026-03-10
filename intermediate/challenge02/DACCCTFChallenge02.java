import java.lang.System;
import java.util.*;

public final class DACCCTFChallenge02 {
    private static String decryptFlag() {
	final byte[] _flag = new byte[] { /* {{flag_key}} */ };
	final String encrypted = "{{flag_encrypted}}";
	char[] result = new char[encrypted.length()];

	for (int i = 0; i < encrypted.length(); i++) {
	    result[(int)_flag[i]] = encrypted.charAt(i);
	}
	
	return new String(result);
    }
    
    public static void main(final String[] args) {
	System.out.println("DACCCTFv1 Challenge02: Distant Reflection");
	System.out.println("This Java class has a secret hidden inside of it. Can you uncover the secret and retrieve the flag?");
	System.out.println();
	System.out.println("No hints here! You were able to run the program, but that's not enough.");
    }
}

