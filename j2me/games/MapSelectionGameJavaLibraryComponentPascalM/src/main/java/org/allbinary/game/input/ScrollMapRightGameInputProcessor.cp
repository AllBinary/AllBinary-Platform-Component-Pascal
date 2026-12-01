(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass ScrollMapRightGameInputProcessor extends ScrollMapGameInputProcessor*)
TYPE
  ScrollMapRightGameInputProcessor* = POINTER TO ScrollMapRightGameInputProcessorDesc;
  ScrollMapRightGameInputProcessorDesc* = EXTENSIBLE RECORD (ScrollMapGameInputProcessorDesc)
  END;
VAR
  ScrollMapRightGameInputProcessor__sinit: BOOLEAN;
PROCEDURE ScrollMapRightGameInputProcessor__clinit*();
BEGIN
    IF ScrollMapRightGameInputProcessor__sinit THEN RETURN END;
    ScrollMapRightGameInputProcessor__sinit := TRUE;
    ScrollMapGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapRightGameInputProcessor__clinit;
PROCEDURE ScrollMapRightGameInputProcessor__initFields*(this: ScrollMapRightGameInputProcessor);
BEGIN
END ScrollMapRightGameInputProcessor__initFields;
PROCEDURE ScrollMapRightGameInputProcessor__init_1__pO*(this: ScrollMapRightGameInputProcessor; l_scrollMapPlayerGameInput: Object);
BEGIN
        ScrollMapGameInputProcessor__init_1__hO(this, l_scrollMapPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        ScrollMapRightGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollMapRightGameInputProcessor__init_1__pO;
PROCEDURE ScrollMapRightGameInputProcessor__new_1__pO*(l_scrollMapPlayerGameInput: Object): Object;
  VAR this: ScrollMapRightGameInputProcessor;
BEGIN
    ScrollMapRightGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollMapRightGameInputProcessor__init_1__pO(this, l_scrollMapPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollMapRightGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: ScrollMapRightGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_right_0__h__cScrollMapPlayerGameInput(this.f_scrollMapPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

