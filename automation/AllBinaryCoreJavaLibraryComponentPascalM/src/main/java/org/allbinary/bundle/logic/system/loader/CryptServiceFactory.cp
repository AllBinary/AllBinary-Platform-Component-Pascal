(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.bundle.logic.system.loader*)

(*jclass CryptServiceFactory extends Object implements ServiceFactory*)
TYPE
  CryptServiceFactory* = POINTER TO CryptServiceFactoryDesc;
  CryptServiceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_cryptService*: Object;
  END;
VAR
  CryptServiceFactory__sinit: BOOLEAN;
PROCEDURE CryptServiceFactory__clinit*();
BEGIN
    IF CryptServiceFactory__sinit THEN RETURN END;
    CryptServiceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CryptServiceFactory__clinit;
PROCEDURE CryptServiceFactory__initFields*(this: CryptServiceFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_cryptService := CryptService__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CryptServiceFactory__initFields;
PROCEDURE CryptServiceFactory__init_0__p*(this: CryptServiceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CryptServiceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CryptServiceFactory__init_0__p;
PROCEDURE CryptServiceFactory__new_0__p*(): Object;
  VAR this: CryptServiceFactory;
BEGIN
    CryptServiceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CryptServiceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CryptServiceFactory__new_0__p;
PROCEDURE (VAR this: CryptServiceFactoryDesc) m_getService_2__pOO_rO*(l_bundle: Object; l_registration: Object): Object, EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getService"));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_cryptService;
    RETURN NIL;
END m_getService_2__pOO_rO;
PROCEDURE (VAR this: CryptServiceFactoryDesc) m_ungetService_3__pOOO_rV*(l_bundle: Object; l_registration: Object; l_service: Object), EXTENSIBLE;
BEGIN
END m_ungetService_3__pOOO_rV;

