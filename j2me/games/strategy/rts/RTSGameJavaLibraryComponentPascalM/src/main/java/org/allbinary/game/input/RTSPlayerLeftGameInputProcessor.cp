(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass RTSPlayerLeftGameInputProcessor extends RTSPlayerGameInputProcessor*)
TYPE
  RTSPlayerLeftGameInputProcessor* = POINTER TO RTSPlayerLeftGameInputProcessorDesc;
  RTSPlayerLeftGameInputProcessorDesc* = EXTENSIBLE RECORD (RTSPlayerGameInputProcessorDesc)
  END;
VAR
  RTSPlayerLeftGameInputProcessor__sinit: BOOLEAN;
PROCEDURE RTSPlayerLeftGameInputProcessor__clinit*();
BEGIN
    IF RTSPlayerLeftGameInputProcessor__sinit THEN RETURN END;
    RTSPlayerLeftGameInputProcessor__sinit := TRUE;
    RTSPlayerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSPlayerLeftGameInputProcessor__clinit;
PROCEDURE RTSPlayerLeftGameInputProcessor__initFields*(this: RTSPlayerLeftGameInputProcessor);
BEGIN
END RTSPlayerLeftGameInputProcessor__initFields;
PROCEDURE RTSPlayerLeftGameInputProcessor__init_1__pO*(this: RTSPlayerLeftGameInputProcessor; l_rtsPlayerGameInput: Object);
BEGIN
        RTSPlayerGameInputProcessor__init_1__hO(this, l_rtsPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        RTSPlayerLeftGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RTSPlayerLeftGameInputProcessor__init_1__pO;
PROCEDURE RTSPlayerLeftGameInputProcessor__new_1__pO*(l_rtsPlayerGameInput: Object): Object;
  VAR this: RTSPlayerLeftGameInputProcessor;
BEGIN
    RTSPlayerLeftGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSPlayerLeftGameInputProcessor__init_1__pO(this, l_rtsPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSPlayerLeftGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: RTSPlayerLeftGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_left_0__h__cRTSPlayerGameInput(this.f_rtsPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

