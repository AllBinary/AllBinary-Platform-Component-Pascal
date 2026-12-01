(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass RTSPlayerGameInputProcessor extends GameInputProcessor*)
TYPE
  RTSPlayerGameInputProcessor* = POINTER TO RTSPlayerGameInputProcessorDesc;
  RTSPlayerGameInputProcessorDesc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_rtsPlayerGameInput*: Object;
  END;
VAR
  RTSPlayerGameInputProcessor__sinit: BOOLEAN;
PROCEDURE RTSPlayerGameInputProcessor__clinit*();
BEGIN
    IF RTSPlayerGameInputProcessor__sinit THEN RETURN END;
    RTSPlayerGameInputProcessor__sinit := TRUE;
    GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RTSPlayerGameInputProcessor__clinit;
PROCEDURE RTSPlayerGameInputProcessor__initFields*(this: RTSPlayerGameInputProcessor);
BEGIN
END RTSPlayerGameInputProcessor__initFields;
PROCEDURE RTSPlayerGameInputProcessor__init_1__pO*(this: RTSPlayerGameInputProcessor; l_rtsPlayerGameInput: Object);
BEGIN
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RTSPlayerGameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_rtsPlayerGameInput := l_rtsPlayerGameInput;
END RTSPlayerGameInputProcessor__init_1__pO;
PROCEDURE RTSPlayerGameInputProcessor__new_1__pO*(l_rtsPlayerGameInput: Object): Object;
  VAR this: RTSPlayerGameInputProcessor;
BEGIN
    RTSPlayerGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RTSPlayerGameInputProcessor__init_1__pO(this, l_rtsPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RTSPlayerGameInputProcessor__new_1__pO;

