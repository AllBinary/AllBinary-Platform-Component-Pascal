(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass RTSPlayerRightGameInputProcessor extends RTSPlayerGameInputProcessor*)
TYPE
  RTSPlayerRightGameInputProcessor* = POINTER TO RTSPlayerRightGameInputProcessorDesc;
  RTSPlayerRightGameInputProcessorDesc* = EXTENSIBLE RECORD (RTSPlayerGameInputProcessorDesc)
  END;
VAR
  RTSPlayerRightGameInputProcessor__sinit: BOOLEAN;
PROCEDURE RTSPlayerRightGameInputProcessor__clinit*();
BEGIN
    IF RTSPlayerRightGameInputProcessor__sinit THEN RETURN END;
    RTSPlayerRightGameInputProcessor__sinit := TRUE;
    RTSPlayerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSPlayerRightGameInputProcessor__clinit;
PROCEDURE RTSPlayerRightGameInputProcessor__initFields*(this: RTSPlayerRightGameInputProcessor);
BEGIN
END RTSPlayerRightGameInputProcessor__initFields;
PROCEDURE RTSPlayerRightGameInputProcessor__init_1__pO*(this: RTSPlayerRightGameInputProcessor; l_rtsPlayerGameInput: Object);
BEGIN
        RTSPlayerGameInputProcessor__init_1__hO(this, l_rtsPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        RTSPlayerRightGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END RTSPlayerRightGameInputProcessor__init_1__pO;
PROCEDURE RTSPlayerRightGameInputProcessor__new_1__pO*(l_rtsPlayerGameInput: Object): Object;
  VAR this: RTSPlayerRightGameInputProcessor;
BEGIN
    RTSPlayerRightGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSPlayerRightGameInputProcessor__init_1__pO(this, l_rtsPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSPlayerRightGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: RTSPlayerRightGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_right_0__h__cRTSPlayerGameInput(this.f_rtsPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

