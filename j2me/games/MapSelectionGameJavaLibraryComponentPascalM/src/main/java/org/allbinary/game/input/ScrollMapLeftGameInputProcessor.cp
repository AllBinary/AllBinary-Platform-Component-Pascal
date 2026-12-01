(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass ScrollMapLeftGameInputProcessor extends ScrollMapGameInputProcessor*)
TYPE
  ScrollMapLeftGameInputProcessor* = POINTER TO ScrollMapLeftGameInputProcessorDesc;
  ScrollMapLeftGameInputProcessorDesc* = EXTENSIBLE RECORD (ScrollMapGameInputProcessorDesc)
  END;
VAR
  ScrollMapLeftGameInputProcessor__sinit: BOOLEAN;
PROCEDURE ScrollMapLeftGameInputProcessor__clinit*();
BEGIN
    IF ScrollMapLeftGameInputProcessor__sinit THEN RETURN END;
    ScrollMapLeftGameInputProcessor__sinit := TRUE;
    ScrollMapGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapLeftGameInputProcessor__clinit;
PROCEDURE ScrollMapLeftGameInputProcessor__initFields*(this: ScrollMapLeftGameInputProcessor);
BEGIN
END ScrollMapLeftGameInputProcessor__initFields;
PROCEDURE ScrollMapLeftGameInputProcessor__init_1__pO*(this: ScrollMapLeftGameInputProcessor; l_scrollMapPlayerGameInput: Object);
BEGIN
        ScrollMapGameInputProcessor__init_1__hO(this, l_scrollMapPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        ScrollMapLeftGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollMapLeftGameInputProcessor__init_1__pO;
PROCEDURE ScrollMapLeftGameInputProcessor__new_1__pO*(l_scrollMapPlayerGameInput: Object): Object;
  VAR this: ScrollMapLeftGameInputProcessor;
BEGIN
    ScrollMapLeftGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollMapLeftGameInputProcessor__init_1__pO(this, l_scrollMapPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollMapLeftGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: ScrollMapLeftGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_left_0__h__cScrollMapPlayerGameInput(this.f_scrollMapPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

