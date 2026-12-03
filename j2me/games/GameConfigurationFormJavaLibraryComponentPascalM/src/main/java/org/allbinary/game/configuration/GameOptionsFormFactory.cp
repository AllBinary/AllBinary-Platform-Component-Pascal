(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration*)

(*jclass GameOptionsFormFactory extends Object*)
TYPE
  GameOptionsFormFactory* = POINTER TO GameOptionsFormFactoryDesc;
  GameOptionsFormFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  GameOptionsFormFactory__sinit: BOOLEAN;
  GameOptionsFormFactory__sv_instance*: Object;
PROCEDURE GameOptionsFormFactory__sget_instance*(): Object; BEGIN GameOptionsFormFactory__clinit(); RETURN GameOptionsFormFactory__sv_instance END GameOptionsFormFactory__sget_instance;
PROCEDURE GameOptionsFormFactory__sset_instance*(v: Object): Object; BEGIN GameOptionsFormFactory__clinit(); GameOptionsFormFactory__sv_instance := v; RETURN v END GameOptionsFormFactory__sset_instance;
PROCEDURE GameOptionsFormFactory__clinit*();
BEGIN
    IF GameOptionsFormFactory__sinit THEN RETURN END;
    GameOptionsFormFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameOptionsFormFactory__sv_instance := GameOptionsFormFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameOptionsFormFactory__clinit;
PROCEDURE GameOptionsFormFactory__initFields*(this: GameOptionsFormFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameOptionsFormFactory__initFields;
PROCEDURE GameOptionsFormFactory__init_0__p*(this: GameOptionsFormFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameOptionsFormFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameOptionsFormFactory__init_0__p;
PROCEDURE GameOptionsFormFactory__new_0__p*(): Object;
  VAR this: GameOptionsFormFactory;
BEGIN
    GameOptionsFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameOptionsFormFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameOptionsFormFactory__new_0__p;
PROCEDURE GameOptionsFormFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameOptionsFormFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameOptionsFormFactory__sget_instance();
    RETURN NIL;
END GameOptionsFormFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GameOptionsFormFactoryDesc) m_init_4__pOTOO_rO*(l_commandListener: Object; l_title: Object; l_backgrounBasicColor: Object; l_foregroundBasicColor: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_e: Object;
    jres_N76317: Object;
    jexc_N76317: Object;
    jtbrk_N76317: BOOLEAN;
    jtcont_N76317: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76317();
  BEGIN
            jretv := GameOptionsForm__new_4__hOTOO(l_commandListener, l_title, l_backgrounBasicColor, l_foregroundBasicColor); jret := TRUE; RETURN;
  END jtry_N76317;
BEGIN
        jtbrk_N76317 := FALSE; jtcont_N76317 := FALSE; jres_N76317 := NIL;
        jtry_N76317(); jres_N76317 := jr_takeExc();
        IF jres_N76317 # NIL THEN
            jexc_N76317 := jr_excObj(jres_N76317);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76317) THEN
                l_e := jexc_N76317;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jgetf_INIT__cCommonStrings(l_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN CommandForm__s_getNullCommandForm_0__h();
            ELSE
                jr_throw(jres_N76317);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_init_4__pOTOO_rO;

