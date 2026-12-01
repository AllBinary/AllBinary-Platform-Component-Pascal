(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass KeyFactoryInitializer extends Init*)
TYPE
  KeyFactoryInitializer* = POINTER TO KeyFactoryInitializerDesc;
  KeyFactoryInitializerDesc* = EXTENSIBLE RECORD (InitDesc)
    f_logUtil*: Object;
  END;
VAR
  KeyFactoryInitializer__sinit: BOOLEAN;
PROCEDURE KeyFactoryInitializer__clinit*();
BEGIN
    IF KeyFactoryInitializer__sinit THEN RETURN END;
    KeyFactoryInitializer__sinit := TRUE;
    Init__clinit();
    IF jr_exc # NIL THEN RETURN END;
END KeyFactoryInitializer__clinit;
PROCEDURE KeyFactoryInitializer__initFields*(this: KeyFactoryInitializer);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END KeyFactoryInitializer__initFields;
PROCEDURE KeyFactoryInitializer__init_0__p*(this: KeyFactoryInitializer);
BEGIN
    Init__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    KeyFactoryInitializer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END KeyFactoryInitializer__init_0__p;
PROCEDURE KeyFactoryInitializer__new_0__p*(): Object;
  VAR this: KeyFactoryInitializer;
BEGIN
    KeyFactoryInitializer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    KeyFactoryInitializer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END KeyFactoryInitializer__new_0__p;
PROCEDURE (VAR this: KeyFactoryInitializerDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jgetf_INIT__cCommonStrings(this.f_commonStrings));
        IF jr_exc # NIL THEN RETURN END;
        jm_initWithRange_2__hII__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 720, 6);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;

