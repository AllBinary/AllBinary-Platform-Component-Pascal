(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass GameInputProcessor extends Object*)
TYPE
  GameInputProcessor* = POINTER TO GameInputProcessorDesc;
  GameInputProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameInputProcessor__sinit: BOOLEAN;
  GameInputProcessor__sv_instance*: Object;
PROCEDURE GameInputProcessor__sget_instance*(): Object; BEGIN GameInputProcessor__clinit(); RETURN GameInputProcessor__sv_instance END GameInputProcessor__sget_instance;
PROCEDURE GameInputProcessor__sset_instance*(v: Object): Object; BEGIN GameInputProcessor__clinit(); GameInputProcessor__sv_instance := v; RETURN v END GameInputProcessor__sset_instance;
PROCEDURE GameInputProcessor__clinit*();
BEGIN
    IF GameInputProcessor__sinit THEN RETURN END;
    GameInputProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameInputProcessor__sv_instance := GameInputProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameInputProcessor__clinit;
PROCEDURE GameInputProcessor__initFields*(this: GameInputProcessor);
BEGIN
END GameInputProcessor__initFields;
PROCEDURE GameInputProcessor__s_getInstance_0__p*(): Object;
BEGIN
    GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameInputProcessor__sget_instance();
    RETURN NIL;
END GameInputProcessor__s_getInstance_0__p;
PROCEDURE GameInputProcessor__init_0__p*(this: GameInputProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameInputProcessor__init_0__p;
PROCEDURE GameInputProcessor__new_0__p*(): Object;
  VAR this: GameInputProcessor;
BEGIN
    GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInputProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInputProcessor__new_0__p;
PROCEDURE (VAR this: GameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_processEvent_2__pOO_rV;
PROCEDURE (VAR this: GameInputProcessorDesc) m_processReleasedEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
END m_processReleasedEvent_2__pOO_rV;
PROCEDURE (VAR this: GameInputProcessorDesc) m_processAnalog_3__pOOI_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object; l_analogValue: INTEGER), EXTENSIBLE;
BEGIN
END m_processAnalog_3__pOOI_rV;
PROCEDURE (VAR this: GameInputProcessorDesc) m_process_2__pOO_rV*(l_allbinaryLayerManager: Object; l_keyAsInteger: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOO_rV;
PROCEDURE (VAR this: GameInputProcessorDesc) m_processReleased_2__pOO_rV*(l_allbinaryLayerManager: Object; l_keyAsInteger: Object), EXTENSIBLE;
BEGIN
END m_processReleased_2__pOO_rV;

