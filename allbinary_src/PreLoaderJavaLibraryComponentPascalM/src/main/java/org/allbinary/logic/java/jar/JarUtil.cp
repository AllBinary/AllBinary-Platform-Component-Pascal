(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.jar*)

(*jclass JarUtil extends Object*)
TYPE
  JarUtil* = POINTER TO JarUtilDesc;
  JarUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_jarURL*: Object;
  END;
VAR
  JarUtil__sinit: BOOLEAN;
PROCEDURE JarUtil__clinit*();
BEGIN
    IF JarUtil__sinit THEN RETURN END;
    JarUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END JarUtil__clinit;
PROCEDURE JarUtil__initFields*(this: JarUtil);
BEGIN
END JarUtil__initFields;
PROCEDURE JarUtil__init_1__pO*(this: JarUtil; l_jarURL: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    JarUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_jarURL := l_jarURL;
END JarUtil__init_1__pO;
PROCEDURE JarUtil__new_1__pO*(l_jarURL: Object): Object;
  VAR this: JarUtil;
BEGIN
    JarUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    JarUtil__init_1__pO(this, l_jarURL);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END JarUtil__new_1__pO;
PROCEDURE (VAR this: JarUtilDesc) m_show_0__p_rV*(), EXTENSIBLE;
  VAR
    l_cache: JIntArray;
    l_conn: Object;
    l_jis: Object;
    l_entry: Object;
    l_offset: INTEGER;
    l_i: INTEGER;
    l_newcache: JIntArray;
    l_tmp: JIntArray;
    l_ex: Object;
    jres_N67298: Object;
    jexc_N67298: Object;
    jtbrk_N67298: BOOLEAN;
    jtcont_N67298: BOOLEAN;
  PROCEDURE jtry_N67298();
  BEGIN
            l_conn := jm_openConnection_0__h__cURL(this.f_jarURL);
            IF jr_exc # NIL THEN RETURN END;
            l_jis := JarInputStream__new_1__hU(jm_getInputStream_0__h__cURLConnection(l_conn));
            IF jr_exc # NIL THEN RETURN END;
            LOOP
                IF ~(TRUE) THEN EXIT END;
                IF jr_exc # NIL THEN RETURN END;
                l_entry := jm_getNextJarEntry_0__h__cJarInputStream(l_jis);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_entry # NIL) THEN
                    IF (~jm_isDirectory_0__h__cJarEntry(l_entry)) THEN
                        l_offset := 0;
                        l_i := 0;
                        WHILE ((jr_setI(l_i, jm_read_3__hABII__cJarInputStream(l_jis, l_cache, l_offset, (jr_alen(l_cache) - l_offset)))) # (-1)) DO
                            IF jr_exc # NIL THEN RETURN END;
                            l_offset := (l_offset + l_i);
                            IF jr_exc # NIL THEN RETURN END;
                            IF (l_offset >= jr_alen(l_cache)) THEN
                                l_newcache := jr_newIntArray((jr_alen(l_cache) + 1024));
                                IF jr_exc # NIL THEN RETURN END;
                                System__s_arraycopy_5__hABIABII(l_cache, 0, l_newcache, 0, jr_alen(l_cache));
                                IF jr_exc # NIL THEN RETURN END;
                                l_cache := l_newcache;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_tmp := jr_newIntArray(l_offset);
                        IF jr_exc # NIL THEN RETURN END;
                        System__s_arraycopy_5__hABIABII(l_cache, 0, l_tmp, 0, l_offset);
                        IF jr_exc # NIL THEN RETURN END;
                        jm_println_1__hT__cPrintStream(System__sget_out(), jm_getName_0__h__cJarEntry(l_entry));
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    EXIT;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N67298;
BEGIN
        l_cache := jr_newIntArray(1024);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N67298 := FALSE; jtcont_N67298 := FALSE; jres_N67298 := NIL;
        jtry_N67298(); jres_N67298 := jr_takeExc();
        IF jres_N67298 # NIL THEN
            jexc_N67298 := jr_excObj(jres_N67298);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_IOException(jexc_N67298) THEN
                l_ex := jexc_N67298;
            jm_println_1__hU__cPrintStream(System__sget_err(), l_ex);
            IF jr_exc # NIL THEN RETURN END;
            jm_printStackTrace_0__h(l_ex);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N67298);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_show_0__p_rV;
PROCEDURE JarUtil__s_main_1__pAT*(l_args: JObjArray);
BEGIN
    JarUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jm_show_0__h__cJarUtil(JarUtil__new_1__hO(URL__new_1__hT(jr_str("file:///G:/mnt/bc/mydev/working/j2me/MiniSpaceWars/MiniSpaceWars/dist/MiniSpaceWars.jar"))));
        IF jr_exc # NIL THEN RETURN END;
END JarUtil__s_main_1__pAT;

