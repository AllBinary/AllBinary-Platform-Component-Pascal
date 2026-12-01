(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass NullPlayerGameInputComposite extends Object implements PlayerGameInputCompositeInterface*)
TYPE
  NullPlayerGameInputComposite* = POINTER TO NullPlayerGameInputCompositeDesc;
  NullPlayerGameInputCompositeDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullPlayerGameInputComposite__sinit: BOOLEAN;
  NullPlayerGameInputComposite__sv_NULL_PLAYER_GAME_INPUT_COMPOSITE*: Object;
PROCEDURE NullPlayerGameInputComposite__sget_NULL_PLAYER_GAME_INPUT_COMPOSITE*(): Object; BEGIN NullPlayerGameInputComposite__clinit(); RETURN NullPlayerGameInputComposite__sv_NULL_PLAYER_GAME_INPUT_COMPOSITE END NullPlayerGameInputComposite__sget_NULL_PLAYER_GAME_INPUT_COMPOSITE;
PROCEDURE NullPlayerGameInputComposite__sset_NULL_PLAYER_GAME_INPUT_COMPOSITE*(v: Object): Object; BEGIN NullPlayerGameInputComposite__clinit(); NullPlayerGameInputComposite__sv_NULL_PLAYER_GAME_INPUT_COMPOSITE := v; RETURN v END NullPlayerGameInputComposite__sset_NULL_PLAYER_GAME_INPUT_COMPOSITE;
PROCEDURE NullPlayerGameInputComposite__clinit*();
BEGIN
    IF NullPlayerGameInputComposite__sinit THEN RETURN END;
    NullPlayerGameInputComposite__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullPlayerGameInputComposite__sv_NULL_PLAYER_GAME_INPUT_COMPOSITE := NullPlayerGameInputComposite__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullPlayerGameInputComposite__clinit;
PROCEDURE NullPlayerGameInputComposite__initFields*(this: NullPlayerGameInputComposite);
BEGIN
END NullPlayerGameInputComposite__initFields;
PROCEDURE NullPlayerGameInputComposite__init_0__p*(this: NullPlayerGameInputComposite);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullPlayerGameInputComposite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullPlayerGameInputComposite__init_0__p;
PROCEDURE NullPlayerGameInputComposite__new_0__p*(): Object;
  VAR this: NullPlayerGameInputComposite;
BEGIN
    NullPlayerGameInputComposite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullPlayerGameInputComposite__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullPlayerGameInputComposite__new_0__p;
PROCEDURE (VAR this: NullPlayerGameInputCompositeDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: NullPlayerGameInputCompositeDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: NullPlayerGameInputCompositeDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: NullPlayerGameInputCompositeDesc) m_getPlayerGameInput_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NoPlayerGameInput__s_getInstance_0__h();
    RETURN NIL;
END m_getPlayerGameInput_0__p_rO;

