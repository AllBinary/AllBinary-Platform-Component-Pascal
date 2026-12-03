(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.robot*)

(*jclass InputRobotFactory extends Object*)
TYPE
  InputRobotFactory* = POINTER TO InputRobotFactoryDesc;
  InputRobotFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_hashtable*: Object;
    f_helpSetListenerInterface*: Object;
  END;
VAR
  InputRobotFactory__sinit: BOOLEAN;
  InputRobotFactory__sv_inputRobotFactory*: Object;
PROCEDURE InputRobotFactory__sget_inputRobotFactory*(): Object; BEGIN InputRobotFactory__clinit(); RETURN InputRobotFactory__sv_inputRobotFactory END InputRobotFactory__sget_inputRobotFactory;
PROCEDURE InputRobotFactory__sset_inputRobotFactory*(v: Object): Object; BEGIN InputRobotFactory__clinit(); InputRobotFactory__sv_inputRobotFactory := v; RETURN v END InputRobotFactory__sset_inputRobotFactory;
PROCEDURE InputRobotFactory__clinit*();
BEGIN
    IF InputRobotFactory__sinit THEN RETURN END;
    InputRobotFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InputRobotFactory__sv_inputRobotFactory := InputRobotFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InputRobotFactory__clinit;
PROCEDURE InputRobotFactory__initFields*(this: InputRobotFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END InputRobotFactory__initFields;
PROCEDURE InputRobotFactory__s_getInstance_0__p*(): Object;
BEGIN
    InputRobotFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InputRobotFactory__sget_inputRobotFactory();
    RETURN NIL;
END InputRobotFactory__s_getInstance_0__p;
PROCEDURE InputRobotFactory__init_0__p*(this: InputRobotFactory);
  VAR
    l_graphenv: Object;
    l_screens: JObjArray;
    l_inputRobotInterface: Object;
    l_i: INTEGER;
    l_e: Object;
    jres_N72097: Object;
    jexc_N72097: Object;
    jtbrk_N72097: BOOLEAN;
    jtcont_N72097: BOOLEAN;
  PROCEDURE jtry_N72097();
  BEGIN
            l_graphenv := GraphicsEnvironment__s_getLocalGraphicsEnvironment_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_screens := jm_getScreenDevices_0__h__cGraphicsEnvironment(l_graphenv);
            IF jr_exc # NIL THEN RETURN END;
            
            l_i := 0;
            WHILE (l_i < jr_alen(l_screens)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_inputRobotInterface := jcast_InputRobotInterface(InputRobot__new_1__hO(l_screens.a[l_i]));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Adding Robot: "), jm_getName_0__h__cInputRobotInterface(l_inputRobotInterface)), this, jr_str("getRobots"));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTO__cABHashtable(InputRobotFactory__u_get_0__h(this), jm_getName_0__h__cInputRobotInterface(l_inputRobotInterface), l_inputRobotInterface);
                IF jr_exc # NIL THEN RETURN END;
                l_i := l_i + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Number Of Robots: "), jr_strI(jm_size_0__h__cABHashtable(this.f_hashtable))), this, jr_str("getRobots"));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N72097;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InputRobotFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        jtbrk_N72097 := FALSE; jtcont_N72097 := FALSE; jres_N72097 := NIL;
        jtry_N72097(); jres_N72097 := jr_takeExc();
        IF jres_N72097 # NIL THEN
            jexc_N72097 := jr_excObj(jres_N72097);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N72097) THEN
                l_e := jexc_N72097;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N72097);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END InputRobotFactory__init_0__p;
PROCEDURE InputRobotFactory__new_0__p*(): Object;
  VAR this: InputRobotFactory;
BEGIN
    InputRobotFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InputRobotFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InputRobotFactory__new_0__p;
PROCEDURE (VAR this: InputRobotFactoryDesc) m_addListener_1__pO_rV*(l_helpSetListenerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_helpSetListenerInterface := l_helpSetListenerInterface;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: InputRobotFactoryDesc) m_add_1__pO_rV*(l_inputRobotInterface: Object), EXTENSIBLE;
  VAR
    l_helpSet: Object;
    l_helpSetEvent: Object;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Adding InputRobotInterface: "), jm_getName_0__h__cInputRobotInterface(l_inputRobotInterface)), this.jself, jr_str("add"));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cABHashtable(InputRobotFactory__u_get_0__h(this.jself), jm_getName_0__h__cInputRobotInterface(l_inputRobotInterface), l_inputRobotInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_helpSet := jm_getHelpSet_0__h__cInputRobotInterface(l_inputRobotInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_helpSetListenerInterface # NIL) THEN
            IF (l_helpSet # NIL) THEN
                IF (~JavaHelpSetNotifier__s_isNotified_1__hO(l_helpSet)) THEN
                    l_helpSetEvent := HelpSetEvent__new_3__hOOU(this.jself, l_helpSet, HelpSetEvent__sget_HELPSET_ADDED());
                    IF jr_exc # NIL THEN RETURN END;
                    jm_helpSetAdded_1__hO__cHelpSetListener(this.f_helpSetListenerInterface, l_helpSetEvent);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Null HelpSet For: "), jm_getName_0__h__cInputRobotInterface(l_inputRobotInterface)), this.jself, jr_str("add"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("No HelpSet Listener"), this.jself, jr_str("add"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: InputRobotFactoryDesc) m_loadLibraries_0__p_rV*(), EXTENSIBLE;
  VAR
    l_set: Object;
    l_nameArray: JObjArray;
    l_size: INTEGER;
    l_inputRobotInterface: Object;
    l_index: INTEGER;
BEGIN
        l_set := jm_keySet_0__h__cABHashtable(InputRobotFactory__u_get_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Loading Libraries"), this.jself, jr_str("loadLibraries"));
        IF jr_exc # NIL THEN RETURN END;
        l_nameArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_nameArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_inputRobotInterface := jm_get_1__hT__cInputRobotFactory(InputRobotFactory__s_getInstance_0__h(), jcast_String(l_nameArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            InputRobotFactory__s_loadLibrary_1__hO(l_inputRobotInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_loadLibraries_0__p_rV;
PROCEDURE InputRobotFactory__s_loadLibraries_1__pO*(l_collection: Object);
  VAR
    l_logUtil: Object;
    l_iterator: Object;
BEGIN
    InputRobotFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_putF_3__hTTT__cLogUtil(l_logUtil, jr_str("Loading Libraries"), jr_str("InputRobotFactory"), jr_str("loadLibraries"));
        IF jr_exc # NIL THEN RETURN END;
        l_iterator := jm_iterator_0__h__cCollection(l_collection);
        IF jr_exc # NIL THEN RETURN END;
        WHILE jm_hasNext_0__h__cIterator(l_iterator) DO
            IF jr_exc # NIL THEN RETURN END;
            InputRobotFactory__s_loadLibrary_1__hO(jcast_InputRobotInterface(jm_next_0__h__cIterator(l_iterator)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END InputRobotFactory__s_loadLibraries_1__pO;
PROCEDURE InputRobotFactory__s_loadLibrary_1__pO*(l_inputRobotInterface: Object);
  VAR
    l_logUtil: Object;
    l_securedNativeLibraryInterface: Object;
BEGIN
    InputRobotFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF InterfaceUtil__s_isImplemented_2__hOO(jr_classNamed(jr_str("SecuredNativeLibraryInterface")), l_inputRobotInterface) THEN
            jm_putF_3__hTTT__cLogUtil(l_logUtil, jr_concat(jr_str("Loading Library: "), jm_getName_0__h__cInputRobotInterface(l_inputRobotInterface)), jr_str("InputRobotFactory"), jr_str("loadLibraries"));
            IF jr_exc # NIL THEN RETURN END;
            l_securedNativeLibraryInterface := jcast_SecuredNativeLibraryInterface(l_inputRobotInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_load_0__h__cSecuredNativeLibraryInterface(l_securedNativeLibraryInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END InputRobotFactory__s_loadLibrary_1__pO;
PROCEDURE (VAR this: InputRobotFactoryDesc) m_unloadLibraries_0__p_rV*(), EXTENSIBLE;
  VAR
    l_set: Object;
    l_inputRobotInterface: Object;
    l_inputRobotArray: JObjArray;
    l_size: INTEGER;
    l_securedNativeLibraryInterface: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Unloading Libraries"), this.jself, jr_str("unloadLibraries"));
        IF jr_exc # NIL THEN RETURN END;
        l_set := jm_keySet_0__h__cABHashtable(InputRobotFactory__u_get_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        
        l_inputRobotArray := jm_toArray_0__h__cSet(l_set);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_inputRobotArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_inputRobotInterface := InputRobotFactory__u_get_1__hT(this.jself, jcast_String(l_inputRobotArray.a[l_index]));
            IF jr_exc # NIL THEN RETURN END;
            IF InterfaceUtil__s_isImplemented_2__hOO(jr_classNamed(jr_str("SecuredNativeLibraryInterface")), l_inputRobotInterface) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Unloading Library: "), jm_getName_0__h__cInputRobotInterface(l_inputRobotInterface)), this.jself, jr_str("unloadLibraries"));
                IF jr_exc # NIL THEN RETURN END;
                l_securedNativeLibraryInterface := jcast_SecuredNativeLibraryInterface(l_inputRobotInterface);
                IF jr_exc # NIL THEN RETURN END;
                jm_unload_0__h__cSecuredNativeLibraryInterface(l_securedNativeLibraryInterface);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_unloadLibraries_0__p_rV;
PROCEDURE (VAR this: InputRobotFactoryDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_hashtable;
    RETURN NIL;
END m_get_0__p_rO;
PROCEDURE (VAR this: InputRobotFactoryDesc) m_get_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Getting Robot: "), l_name), this.jself, jr_str("getRobots"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_InputRobotInterface(jm_get_1__hT__cABHashtable(this.f_hashtable, l_name));
    RETURN NIL;
END m_get_1__pT_rO;

