(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass ScrollMapGameInputProcessor extends GameInputProcessor*)
TYPE
  ScrollMapGameInputProcessor* = POINTER TO ScrollMapGameInputProcessorDesc;
  ScrollMapGameInputProcessorDesc* = EXTENSIBLE RECORD (GameInputProcessorDesc)
    f_scrollMapPlayerGameInput*: Object;
  END;
VAR
  ScrollMapGameInputProcessor__sinit: BOOLEAN;
PROCEDURE ScrollMapGameInputProcessor__clinit*();
BEGIN
    IF ScrollMapGameInputProcessor__sinit THEN RETURN END;
    ScrollMapGameInputProcessor__sinit := TRUE;
    GameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapGameInputProcessor__clinit;
PROCEDURE ScrollMapGameInputProcessor__initFields*(this: ScrollMapGameInputProcessor);
BEGIN
END ScrollMapGameInputProcessor__initFields;
PROCEDURE ScrollMapGameInputProcessor__init_1__pO*(this: ScrollMapGameInputProcessor; l_scrollMapPlayerGameInput: Object);
BEGIN
    GameInputProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScrollMapGameInputProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_scrollMapPlayerGameInput := l_scrollMapPlayerGameInput;
END ScrollMapGameInputProcessor__init_1__pO;
PROCEDURE ScrollMapGameInputProcessor__new_1__pO*(l_scrollMapPlayerGameInput: Object): Object;
  VAR this: ScrollMapGameInputProcessor;
BEGIN
    ScrollMapGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollMapGameInputProcessor__init_1__pO(this, l_scrollMapPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollMapGameInputProcessor__new_1__pO;

