(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass ScrollMapUpGameInputProcessor extends ScrollMapGameInputProcessor*)
TYPE
  ScrollMapUpGameInputProcessor* = POINTER TO ScrollMapUpGameInputProcessorDesc;
  ScrollMapUpGameInputProcessorDesc* = EXTENSIBLE RECORD (ScrollMapGameInputProcessorDesc)
  END;
VAR
  ScrollMapUpGameInputProcessor__sinit: BOOLEAN;
PROCEDURE ScrollMapUpGameInputProcessor__clinit*();
BEGIN
    IF ScrollMapUpGameInputProcessor__sinit THEN RETURN END;
    ScrollMapUpGameInputProcessor__sinit := TRUE;
    ScrollMapGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapUpGameInputProcessor__clinit;
PROCEDURE ScrollMapUpGameInputProcessor__initFields*(this: ScrollMapUpGameInputProcessor);
BEGIN
END ScrollMapUpGameInputProcessor__initFields;
PROCEDURE ScrollMapUpGameInputProcessor__init_1__pO*(this: ScrollMapUpGameInputProcessor; l_scrollMapPlayerGameInput: Object);
BEGIN
        ScrollMapGameInputProcessor__init_1__hO(this, l_scrollMapPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        ScrollMapUpGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollMapUpGameInputProcessor__init_1__pO;
PROCEDURE ScrollMapUpGameInputProcessor__new_1__pO*(l_scrollMapPlayerGameInput: Object): Object;
  VAR this: ScrollMapUpGameInputProcessor;
BEGIN
    ScrollMapUpGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollMapUpGameInputProcessor__init_1__pO(this, l_scrollMapPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollMapUpGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: ScrollMapUpGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_up_0__h__cScrollMapPlayerGameInput(this.f_scrollMapPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

