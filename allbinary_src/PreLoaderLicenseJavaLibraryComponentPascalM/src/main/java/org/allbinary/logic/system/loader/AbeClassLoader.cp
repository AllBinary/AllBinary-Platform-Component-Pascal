(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.system.loader*)

(*jclass AbeClassLoader extends ClassLoader*)
TYPE
  AbeClassLoader* = POINTER TO AbeClassLoaderDesc;
  AbeClassLoaderDesc* = EXTENSIBLE RECORD (ClassLoaderDesc)
    f_logUtil*: Object;
    f_abCryptUtil*: Object;
    f_LOAD_CLASS*: Object;
    f_ENCRYPTED_EXTENSION*: Object;
    f_key*: Object;
  END;
VAR
  AbeClassLoader__sinit: BOOLEAN;
  AbeClassLoader__sv_classes*: Object;
  AbeClassLoader__sv_PATH*: Object;
PROCEDURE AbeClassLoader__sget_classes*(): Object; BEGIN AbeClassLoader__clinit(); RETURN AbeClassLoader__sv_classes END AbeClassLoader__sget_classes;
PROCEDURE AbeClassLoader__sset_classes*(v: Object): Object; BEGIN AbeClassLoader__clinit(); AbeClassLoader__sv_classes := v; RETURN v END AbeClassLoader__sset_classes;
PROCEDURE AbeClassLoader__sget_PATH*(): Object; BEGIN AbeClassLoader__clinit(); RETURN AbeClassLoader__sv_PATH END AbeClassLoader__sget_PATH;
PROCEDURE AbeClassLoader__sset_PATH*(v: Object): Object; BEGIN AbeClassLoader__clinit(); AbeClassLoader__sv_PATH := v; RETURN v END AbeClassLoader__sset_PATH;
PROCEDURE AbeClassLoader__clinit*();
BEGIN
    IF AbeClassLoader__sinit THEN RETURN END;
    AbeClassLoader__sinit := TRUE;
    ClassLoader__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbeClassLoader__sv_classes := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AbeClassLoader__clinit;
PROCEDURE AbeClassLoader__initFields*(this: AbeClassLoader);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_abCryptUtil := AbCryptUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_CLASS := jr_str("loadClass");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENCRYPTED_EXTENSION := jr_concat(jgetf_EXTENSION_SEP__cAbPathData(AbPathData__s_getInstance_0__h()), jr_str("abc"));
    IF jr_exc # NIL THEN RETURN END;
END AbeClassLoader__initFields;
PROCEDURE AbeClassLoader__init_2__pOT*(this: AbeClassLoader; l_parent: Object; l_key: Object);
BEGIN
        ClassLoader__init_1__hO(this, l_parent);
        IF jr_exc # NIL THEN RETURN END;
        AbeClassLoader__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_key := l_key;
        jr_setget(AbeClassLoader__sget_PATH(), jr_concat(URLGLOBALS__s_getWebappPath_0__h(), jr_str("WEB-INF/classes/")));
        IF jr_exc # NIL THEN RETURN END;
END AbeClassLoader__init_2__pOT;
PROCEDURE AbeClassLoader__new_2__pOT*(l_parent: Object; l_key: Object): Object;
  VAR this: AbeClassLoader;
BEGIN
    AbeClassLoader__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbeClassLoader__init_2__pOT(this, l_parent, l_key);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbeClassLoader__new_2__pOT;
PROCEDURE (VAR this: AbeClassLoaderDesc) m_findLoadedClass1_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Class(jm_get_1__hT__cMap(AbeClassLoader__sget_classes(), l_name));
    RETURN NIL;
END m_findLoadedClass1_1__pT_rO;
PROCEDURE (VAR this: AbeClassLoaderDesc) m_loadClass_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
BEGIN
        RETURN AbeClassLoader__u_loadClass_2__hTZ(this.jself, l_name, FALSE);
    RETURN NIL;
END m_loadClass_1__pT_rO;
PROCEDURE (VAR this: AbeClassLoaderDesc) m_loadClass_2__pTZ_rO*(l_name: Object; l_resolve: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_loadedWith: Object;
    l_logBuffer: Object;
    l_myClass: Object;
    l_normalClass: Object;
    l_e: Object;
    l_classBytes: JIntArray;
    jres_N72827: Object;
    jexc_N72827: Object;
    jtbrk_N72827: BOOLEAN;
    jtcont_N72827: BOOLEAN;
    jres_N73014: Object;
    jexc_N73014: Object;
    jtbrk_N73014: BOOLEAN;
    jtcont_N73014: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N72827();
  PROCEDURE ^ jtry_N73014();
  PROCEDURE jtry_N72827();
  BEGIN
            l_myClass := AbeClassLoader__u_findLoadedClass1_1__hT(this.jself, l_name);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_myClass = NIL) THEN
                jtbrk_N73014 := FALSE; jtcont_N73014 := FALSE;
                jtry_N73014(); jres_N73014 := jr_takeExc();
                IF jres_N73014 # NIL THEN
                    jexc_N73014 := jr_excObj(jres_N73014);
                    IF jr_exc # NIL THEN RETURN END;
            IF jisa_ClassNotFoundException(jexc_N73014) THEN
                        l_e := jexc_N73014;
                    jm_add_1__hO__cLogBuffer(l_logBuffer, LogFactory__s_getInstance_4__hTOTU(jr_concat(jr_concat(jr_concat(jr_str("Failed to Load Class: "), l_name), jr_strx("\nwith: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS, l_e));
                    IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N73014) THEN
                        l_e := jexc_N73014;
                    jm_add_1__hO__cLogBuffer(l_logBuffer, LogFactory__s_getInstance_4__hTOTU(jr_concat(jr_concat(jr_concat(jr_str("Failed to Load Class: "), l_name), jr_strx("\nwith: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS, l_e));
                    IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_NoClassDefFoundError(jexc_N73014) THEN
                        l_e := jexc_N73014;
                    jm_add_1__hO__cLogBuffer(l_logBuffer, LogFactory__s_getInstanceF_3__hTOT(jr_concat(jr_concat(jr_concat(jr_str("NoClassDefFoundError Failed Loaded Class: "), l_name), jr_strx("\nwith: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS));
                    IF jr_exc # NIL THEN RETURN END;
            ELSE
                        jr_throw(jres_N73014);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jret THEN RETURN END;
                l_classBytes := AbeClassLoader__u_loadClassBytesFromFile_1__hT(this.jself, l_name);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_classBytes = NIL) THEN
                    jr_throw(ClassNotFoundException__new_1__hT(jr_concat(jr_concat(jr_concat(jr_str("My Bytes not loaded for: "), l_name), jr_strx("\nwith: ")), jr_str("loadClassBytes"))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_myClass := AbeClassLoader__u_defineClass_4__hTABII(this.jself, l_name, l_classBytes, 0, jr_alen(l_classBytes));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_myClass = NIL) THEN
                    jr_throw(ClassNotFoundException__new_1__hT(jr_concat(jr_concat(jr_concat(jr_str("My Class Not Defineable for: "), l_name), jr_strx("\nwith: ")), jr_str("loadClassBytes"))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTO__cMap(AbeClassLoader__sget_classes(), l_name, l_myClass);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_add_1__hO__cLogBuffer(l_logBuffer, LogFactory__s_getInstanceF_3__hTOT(jr_concat(jr_concat(jr_concat(jr_str("Already Loaded: "), l_name), jr_strx("\nwith: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AbeClassLoader__u_resolveClass_1__hO(this.jself, l_myClass);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_myClass; jret := TRUE; RETURN;
  END jtry_N72827;
  PROCEDURE jtry_N73014();
  BEGIN
                    l_loadedWith := jr_str("super.loadClass");
                    IF jr_exc # NIL THEN RETURN END;
                    l_normalClass := AbeClassLoader__super_loadClass_2__hTZ(this.jself, l_name, l_resolve);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_normalClass # NIL) THEN
                        jretv := l_normalClass; jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N73014;
BEGIN
        l_loadedWith := jr_str("findLoadedClass1");
        IF jr_exc # NIL THEN RETURN NIL END;
        l_logBuffer := LogBuffer__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72827 := FALSE; jtcont_N72827 := FALSE;
        jtry_N72827(); jres_N72827 := jr_takeExc();
        IF jres_N72827 # NIL THEN
            jexc_N72827 := jr_excObj(jres_N72827);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72827) THEN
                l_e := jexc_N72827;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_logAll_0__h__cLogBuffer(l_logBuffer);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Failure loading: "), l_name), jr_strx("\nwith: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72827);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_loadClass_2__pTZ_rO;
PROCEDURE (VAR this: AbeClassLoaderDesc) m_loadClassBytesFromFile_1__pT_rAB*(l_name: Object): JIntArray, EXTENSIBLE;
  VAR
    l_in: Object;
    l_cname: Object;
    l_decrypted: JIntArray;
    l_e: Object;
    l_loadedWith: Object;
    jres_N74280: Object;
    jexc_N74280: Object;
    jtbrk_N74280: BOOLEAN;
    jtcont_N74280: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N74280();
  BEGIN
            l_cname := jr_concat(jr_concat(AbeClassLoader__sget_PATH(), jm_replace_2__hCC__cString(l_name, 46, jgetf_SEPARATORCHAR__cAbPathData(AbPathData__s_getInstance_0__h()))), this.f_ENCRYPTED_EXTENSION);
            IF jr_exc # NIL THEN RETURN END;
            l_in := FileInputStream__new_1__hT(l_cname);
            IF jr_exc # NIL THEN RETURN END;
            l_decrypted := jm_decrypt_2__hOT__cAbCryptUtil(this.f_abCryptUtil, l_in, this.f_key);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_decrypted; jret := TRUE; RETURN;
  END jtry_N74280;
BEGIN
        l_in := NIL;
        l_cname := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N74280 := FALSE; jtcont_N74280 := FALSE;
        jtry_N74280(); jres_N74280 := jr_takeExc();
        IF jres_N74280 # NIL THEN
            jexc_N74280 := jr_excObj(jres_N74280);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_IOException(jexc_N74280) THEN
                l_e := jexc_N74280;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("(Before LogBuffer Output) Failure loading Encrypted: "), l_name), jr_str(" File: ")), l_cname), jr_str("AbeClassLoader"), jr_str("loadClassBytes"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_in);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N74280) THEN
                l_e := jexc_N74280;
            l_loadedWith := jr_str("loadClassBytes");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_str("(Before LogBuffer Output) Failed to Loaded Class: "), l_name), jr_str(" File: ")), l_cname), jr_strx("\nwith: ")), l_loadedWith), this.jself, jr_str("loadClassBytes"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_NoClassDefFoundError(jexc_N74280) THEN
                l_e := jexc_N74280;
            l_loadedWith := jr_str("loadClassBytes");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_concat(jr_concat(jr_str("(Before LogBuffer Output) NoClassDefFoundError Failed Loaded Class: "), l_name), jr_str(" File: ")), l_cname), jr_strx("\nwith: ")), l_loadedWith), this.jself, jr_str("loadClassBytes"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N74280);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
        RETURN NIL;
    RETURN NIL;
END m_loadClassBytesFromFile_1__pT_rAB;
PROCEDURE (VAR this: AbeClassLoaderDesc) m_oldLoadClass_2__pTZ_rO*(l_name: Object; l_resolve: BOOLEAN): Object, EXTENSIBLE;
  VAR
    l_loadedWith: Object;
    l_myClass: Object;
    l_normalClass: Object;
    l_e: Object;
    l_classBytes: JIntArray;
    jres_N75282: Object;
    jexc_N75282: Object;
    jtbrk_N75282: BOOLEAN;
    jtcont_N75282: BOOLEAN;
    jres_N75515: Object;
    jexc_N75515: Object;
    jtbrk_N75515: BOOLEAN;
    jtcont_N75515: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE ^ jtry_N75282();
  PROCEDURE ^ jtry_N75515();
  PROCEDURE jtry_N75282();
  BEGIN
            l_myClass := AbeClassLoader__u_findLoadedClass1_1__hT(this.jself, l_name);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_myClass = NIL) THEN
                jtbrk_N75515 := FALSE; jtcont_N75515 := FALSE;
                jtry_N75515(); jres_N75515 := jr_takeExc();
                IF jres_N75515 # NIL THEN
                    jexc_N75515 := jr_excObj(jres_N75515);
                    IF jr_exc # NIL THEN RETURN END;
            IF jisa_ClassNotFoundException(jexc_N75515) THEN
                        l_e := jexc_N75515;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Failed Loaded Class: "), l_name), jr_str(" with: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_Exception(jexc_N75515) THEN
                        l_e := jexc_N75515;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Failed Loaded Class: "), l_name), jr_str(" with: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
            ELSIF jisa_NoClassDefFoundError(jexc_N75515) THEN
                        l_e := jexc_N75515;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Failed Loaded Class: "), l_name), jr_str(" with: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
            ELSE
                        jr_throw(jres_N75515);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jret THEN RETURN END;
                l_loadedWith := jr_str("loadClassBytes");
                IF jr_exc # NIL THEN RETURN END;
                l_classBytes := AbeClassLoader__u_loadClassBytesFromFile_1__hT(this.jself, l_name);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_classBytes = NIL) THEN
                    jr_throw(ClassNotFoundException__new_1__hT(jr_concat(jr_str("Bytes not loaded for: "), l_name)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_myClass := AbeClassLoader__u_defineClass_4__hTABII(this.jself, l_name, l_classBytes, 0, jr_alen(l_classBytes));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_myClass = NIL) THEN
                    jr_throw(ClassNotFoundException__new_1__hT(jr_concat(jr_str("Class Not Defineable for: "), l_name)));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTO__cMap(AbeClassLoader__sget_classes(), l_name, l_myClass);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADER__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_concat(jr_str("Already Loaded: "), l_name), jr_str(" with: ")), l_loadedWith), this.jself, this.f_LOAD_CLASS);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            AbeClassLoader__u_resolveClass_1__hO(this.jself, l_myClass);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_myClass; jret := TRUE; RETURN;
  END jtry_N75282;
  PROCEDURE jtry_N75515();
  BEGIN
                    l_loadedWith := jr_str("super.loadClass");
                    IF jr_exc # NIL THEN RETURN END;
                    l_normalClass := AbeClassLoader__super_loadClass_2__hTZ(this.jself, l_name, l_resolve);
                    IF jr_exc # NIL THEN RETURN END;
                    IF (l_normalClass # NIL) THEN
                        jretv := l_normalClass; jret := TRUE; RETURN;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
  END jtry_N75515;
BEGIN
        l_loadedWith := jr_str("findLoadedClass1");
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N75282 := FALSE; jtcont_N75282 := FALSE;
        jtry_N75282(); jres_N75282 := jr_takeExc();
        IF jres_N75282 # NIL THEN
            jexc_N75282 := jr_excObj(jres_N75282);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75282) THEN
                l_e := jexc_N75282;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_LOADERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(this.f_logUtil, jr_concat(jr_str("Failure loading: "), l_name), jr_str("AbeClassLoader"), this.f_LOAD_CLASS, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N75282);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_oldLoadClass_2__pTZ_rO;

