(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass InGameOptionsFormFactory extends Object*)
TYPE
  InGameOptionsFormFactory* = POINTER TO InGameOptionsFormFactoryDesc;
  InGameOptionsFormFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_SINGLETON*: Object;
  END;
VAR
  InGameOptionsFormFactory__sinit: BOOLEAN;
  InGameOptionsFormFactory__sv_instance*: Object;
PROCEDURE InGameOptionsFormFactory__sget_instance*(): Object; BEGIN InGameOptionsFormFactory__clinit(); RETURN InGameOptionsFormFactory__sv_instance END InGameOptionsFormFactory__sget_instance;
PROCEDURE InGameOptionsFormFactory__sset_instance*(v: Object): Object; BEGIN InGameOptionsFormFactory__clinit(); InGameOptionsFormFactory__sv_instance := v; RETURN v END InGameOptionsFormFactory__sset_instance;
PROCEDURE InGameOptionsFormFactory__clinit*();
BEGIN
    IF InGameOptionsFormFactory__sinit THEN RETURN END;
    InGameOptionsFormFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InGameOptionsFormFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END InGameOptionsFormFactory__clinit;
PROCEDURE InGameOptionsFormFactory__initFields*(this: InGameOptionsFormFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SINGLETON := CommandForm__s_getNullCommandForm_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InGameOptionsFormFactory__initFields;
PROCEDURE InGameOptionsFormFactory__init_0__p*(this: InGameOptionsFormFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InGameOptionsFormFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InGameOptionsFormFactory__init_0__p;
PROCEDURE InGameOptionsFormFactory__new_0__p*(): Object;
  VAR this: InGameOptionsFormFactory;
BEGIN
    InGameOptionsFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InGameOptionsFormFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InGameOptionsFormFactory__new_0__p;
PROCEDURE InGameOptionsFormFactory__s_getInstance_0__p*(): Object;
BEGIN
    InGameOptionsFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (InGameOptionsFormFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(InGameOptionsFormFactory__sget_instance(), InGameOptionsFormFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_InGameOptionsFormFactory(InGameOptionsFormFactory__sget_instance());
    RETURN NIL;
END InGameOptionsFormFactory__s_getInstance_0__p;
PROCEDURE (VAR this: InGameOptionsFormFactoryDesc) m_init_5__pOOTOO_rV*(l_commandListener: Object; l_initInterface: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N76828: Object;
    jexc_N76828: Object;
    jtbrk_N76828: BOOLEAN;
    jtcont_N76828: BOOLEAN;
  PROCEDURE jtry_N76828();
  BEGIN
            IF (this.f_SINGLETON = CommandForm__s_getNullCommandForm_0__h()) THEN
                jm_init_0__h__cInit(l_initInterface);
                IF jr_exc # NIL THEN RETURN END;
                this.f_SINGLETON := InGameOptionsForm__new_4__hOTOO(l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76828;
BEGIN
        jtbrk_N76828 := FALSE; jtcont_N76828 := FALSE; jres_N76828 := NIL;
        jtry_N76828(); jres_N76828 := jr_takeExc();
        IF jres_N76828 # NIL THEN
            jexc_N76828 := jr_excObj(jres_N76828);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76828) THEN
                l_e := jexc_N76828;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76828);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_5__pOOTOO_rV;
PROCEDURE (VAR this: InGameOptionsFormFactoryDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_SINGLETON;
    RETURN NIL;
END m_get_0__p_rO;

