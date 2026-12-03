(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass GameInputProcessorComposite extends PlayerGameInput*)
TYPE
  GameInputProcessorComposite* = POINTER TO GameInputProcessorCompositeDesc;
  GameInputProcessorCompositeDesc* = EXTENSIBLE RECORD (PlayerGameInputDesc)
    f_name*: Object;
    f_gameInputProcessorInterface*: Object;
    f_NAME_LABEL*: Object;
  END;
VAR
  GameInputProcessorComposite__sinit: BOOLEAN;
PROCEDURE GameInputProcessorComposite__clinit*();
BEGIN
    IF GameInputProcessorComposite__sinit THEN RETURN END;
    GameInputProcessorComposite__sinit := TRUE;
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInputProcessorComposite__clinit;
PROCEDURE GameInputProcessorComposite__initFields*(this: GameInputProcessorComposite);
BEGIN
    this.f_NAME_LABEL := jr_str(" GameInputProcessorInterface: ");
    IF jr_exc # NIL THEN RETURN END;
END GameInputProcessorComposite__initFields;
PROCEDURE GameInputProcessorComposite__init_2__pTO*(this: GameInputProcessorComposite; l_name: Object; l_gameInputProcessorInterface: Object);
BEGIN
        PlayerGameInput__init_3__hOOI(this, BasicArrayListD__new_0__h(), BasicArrayListD__new_0__h(), (-1));
        IF jr_exc # NIL THEN RETURN END;
        GameInputProcessorComposite__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_gameInputProcessorInterface := l_gameInputProcessorInterface;
END GameInputProcessorComposite__init_2__pTO;
PROCEDURE GameInputProcessorComposite__new_2__pTO*(l_name: Object; l_gameInputProcessorInterface: Object): Object;
  VAR this: GameInputProcessorComposite;
BEGIN
    GameInputProcessorComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputProcessorComposite__init_2__pTO(this, l_name, l_gameInputProcessorInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputProcessorComposite__new_2__pTO;
PROCEDURE (VAR this: GameInputProcessorCompositeDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_list: Object;
    l_e: Object;
    jres_N68326: Object;
    jexc_N68326: Object;
    jtbrk_N68326: BOOLEAN;
    jtcont_N68326: BOOLEAN;
  PROCEDURE jtry_N68326();
  BEGIN
            l_list := GameInputProcessorComposite__u_getGameKeyEventList_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_onInput_1__hO__cGameInputProcessorInterface(this.f_gameInputProcessorInterface, l_list);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68326;
BEGIN
        jtbrk_N68326 := FALSE; jtcont_N68326 := FALSE; jres_N68326 := NIL;
        jtry_N68326(); jres_N68326 := jr_takeExc();
        IF jres_N68326 # NIL THEN
            jexc_N68326 := jr_excObj(jres_N68326);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N68326) THEN
                l_e := jexc_N68326;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_UPDATE__cCommonStrings(this.f_commonStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N68326);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_update_0__p_rV;
PROCEDURE (VAR this: GameInputProcessorCompositeDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), GameInputProcessorComposite__super_toString_0__h(this.jself)), this.f_NAME_LABEL), this.f_name));
    RETURN NIL;
END m_toString_0__p_rT;

