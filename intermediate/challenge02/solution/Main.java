import java.lang.System;
import java.lang.reflect.*;

public final class Main {

    public static void main(final String[] args) {
	Class<DACCCTFChallenge02> cls = DACCCTFChallenge02.class;

	try {
	    Method method = cls.getDeclaredMethod("decryptFlag");
	    method.setAccessible(true);

	    System.out.println(method.invoke(null).toString());
	} catch (Exception e) { System.out.println(e.toString()); }
    }
}
