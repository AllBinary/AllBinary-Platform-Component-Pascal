(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.bundle.logic.preloader*)

(*jclass AllBinaryPreloaderActivator extends Object implements BundleActivator*)
TYPE
  AllBinaryPreloaderActivator* = POINTER TO AllBinaryPreloaderActivatorDesc;
  AllBinaryPreloaderActivatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  AllBinaryPreloaderActivator__sinit: BOOLEAN;
  AllBinaryPreloaderActivator__sv_context*: Object;
  AllBinaryPreloaderActivator__sv_CRYPT_REGISTRY_NAME*: Object;
PROCEDURE AllBinaryPreloaderActivator__sget_context*(): Object; BEGIN AllBinaryPreloaderActivator__clinit(); RETURN AllBinaryPreloaderActivator__sv_context END AllBinaryPreloaderActivator__sget_context;
PROCEDURE AllBinaryPreloaderActivator__sset_context*(v: Object): Object; BEGIN AllBinaryPreloaderActivator__clinit(); AllBinaryPreloaderActivator__sv_context := v; RETURN v END AllBinaryPreloaderActivator__sset_context;
PROCEDURE AllBinaryPreloaderActivator__sget_CRYPT_REGISTRY_NAME*(): Object; BEGIN AllBinaryPreloaderActivator__clinit(); RETURN AllBinaryPreloaderActivator__sv_CRYPT_REGISTRY_NAME END AllBinaryPreloaderActivator__sget_CRYPT_REGISTRY_NAME;
PROCEDURE AllBinaryPreloaderActivator__sset_CRYPT_REGISTRY_NAME*(v: Object): Object; BEGIN AllBinaryPreloaderActivator__clinit(); AllBinaryPreloaderActivator__sv_CRYPT_REGISTRY_NAME := v; RETURN v END AllBinaryPreloaderActivator__sset_CRYPT_REGISTRY_NAME;
PROCEDURE AllBinaryPreloaderActivator__clinit*();
BEGIN
    IF AllBinaryPreloaderActivator__sinit THEN RETURN END;
    AllBinaryPreloaderActivator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryPreloaderActivator__sv_CRYPT_REGISTRY_NAME := jr_str("bundle.abcs.logic.system.loader.CryptService");
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryPreloaderActivator__clinit;
PROCEDURE AllBinaryPreloaderActivator__initFields*(this: AllBinaryPreloaderActivator);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryPreloaderActivator__initFields;
PROCEDURE AllBinaryPreloaderActivator__init_0__p*(this: AllBinaryPreloaderActivator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryPreloaderActivator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryPreloaderActivator__init_0__p;
PROCEDURE AllBinaryPreloaderActivator__new_0__p*(): Object;
  VAR this: AllBinaryPreloaderActivator;
BEGIN
    AllBinaryPreloaderActivator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryPreloaderActivator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryPreloaderActivator__new_0__p;
PROCEDURE AllBinaryPreloaderActivator__s_getBundleContext_0__p*(): Object;
BEGIN
    AllBinaryPreloaderActivator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinaryPreloaderActivator__sget_context();
    RETURN NIL;
END AllBinaryPreloaderActivator__s_getBundleContext_0__p;
PROCEDURE (VAR this: AllBinaryPreloaderActivatorDesc) m_start_1__pO_rV*(l_context: Object), EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N71016: Object;
    jexc_N71016: Object;
    jtbrk_N71016: BOOLEAN;
    jtcont_N71016: BOOLEAN;
  PROCEDURE jtry_N71016();
  BEGIN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("start"));
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(AllBinaryPreloaderActivator__sget_context(), l_context);
            IF jr_exc # NIL THEN RETURN END;
            AllBinaryPreloaderActivator__u_registerAsService_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N71016;
BEGIN
        jtbrk_N71016 := FALSE; jtcont_N71016 := FALSE; jres_N71016 := NIL;
        jtry_N71016(); jres_N71016 := jr_takeExc();
        IF jres_N71016 # NIL THEN
            jexc_N71016 := jr_excObj(jres_N71016);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N71016) THEN
                l_e := jexc_N71016;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("start"), l_e);
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N71016);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_start_1__pO_rV;
PROCEDURE (VAR this: AllBinaryPreloaderActivatorDesc) m_registerAsService_0__p_rV*(), EXTENSIBLE;
  VAR
    l_properties: Object;
    l_serviceRegistration: Object;
    l_serviceReference: Object;
BEGIN
        l_properties := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_serviceRegistration := jm_registerService_3__hTOO__cBundleContext(AllBinaryPreloaderActivator__sget_context(), AllBinaryPreloaderActivator__uget_CRYPT_REGISTRY_NAME(this.jself), CryptServiceFactory__new_0__h(), l_properties);
        IF jr_exc # NIL THEN RETURN END;
        l_serviceReference := jm_getReference_0__h__cServiceRegistration(l_serviceRegistration);
        IF jr_exc # NIL THEN RETURN END;
        l_serviceReference := jm_getServiceReference_1__hT__cBundleContext(AllBinaryPreloaderActivator__sget_context(), AllBinaryPreloaderActivator__uget_CRYPT_REGISTRY_NAME(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_serviceReference = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("No Such Service Reference")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_registerAsService_0__p_rV;
PROCEDURE (VAR this: AllBinaryPreloaderActivatorDesc) m_stop_1__pO_rV*(l_context: Object), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("stop"));
        IF jr_exc # NIL THEN RETURN END;
END m_stop_1__pO_rV;

