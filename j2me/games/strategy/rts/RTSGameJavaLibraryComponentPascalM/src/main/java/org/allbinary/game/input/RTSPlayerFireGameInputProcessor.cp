(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass RTSPlayerFireGameInputProcessor extends RTSPlayerGameInputProcessor*)
TYPE
  RTSPlayerFireGameInputProcessor* = POINTER TO RTSPlayerFireGameInputProcessorDesc;
  RTSPlayerFireGameInputProcessorDesc* = EXTENSIBLE RECORD (RTSPlayerGameInputProcessorDesc)
  END;
VAR
  RTSPlayerFireGameInputProcessor__sinit: BOOLEAN;
PROCEDURE RTSPlayerFireGameInputProcessor__clinit*();
BEGIN
    IF RTSPlayerFireGameInputProcessor__sinit THEN RETURN END;
    RTSPlayerFireGameInputProcessor__sinit := TRUE;
    RTSPlayerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSPlayerFireGameInputProcessor__clinit;
PROCEDURE RTSPlayerFireGameInputProcessor__initFields*(this: RTSPlayerFireGameInputProcessor);
BEGIN
END RTSPlayerFireGameInputProcessor__initFields;
PROCEDURE RTSPlayerFireGameInputProcessor__init_1__pO*(this: RTSPlayerFireGameInputProcessor; l_rtsPlayerGameInput: Object);
BEGIN
        RTSPlayerGameInputProcessor__init_1__hO(this, l_rtsPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        RTSPlayerFireGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RTSPlayerFireGameInputProcessor__init_1__pO;
PROCEDURE RTSPlayerFireGameInputProcessor__new_1__pO*(l_rtsPlayerGameInput: Object): Object;
  VAR this: RTSPlayerFireGameInputProcessor;
BEGIN
    RTSPlayerFireGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSPlayerFireGameInputProcessor__init_1__pO(this, l_rtsPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSPlayerFireGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: RTSPlayerFireGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_addForRemoval_1__hO__cRTSPlayerGameInput(this.f_rtsPlayerGameInput, l_gameKeyEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

