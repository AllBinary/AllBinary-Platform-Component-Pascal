(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass ScrollMapDownGameInputProcessor extends ScrollMapGameInputProcessor*)
TYPE
  ScrollMapDownGameInputProcessor* = POINTER TO ScrollMapDownGameInputProcessorDesc;
  ScrollMapDownGameInputProcessorDesc* = EXTENSIBLE RECORD (ScrollMapGameInputProcessorDesc)
  END;
VAR
  ScrollMapDownGameInputProcessor__sinit: BOOLEAN;
PROCEDURE ScrollMapDownGameInputProcessor__clinit*();
BEGIN
    IF ScrollMapDownGameInputProcessor__sinit THEN RETURN END;
    ScrollMapDownGameInputProcessor__sinit := TRUE;
    ScrollMapGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapDownGameInputProcessor__clinit;
PROCEDURE ScrollMapDownGameInputProcessor__initFields*(this: ScrollMapDownGameInputProcessor);
BEGIN
END ScrollMapDownGameInputProcessor__initFields;
PROCEDURE ScrollMapDownGameInputProcessor__init_1__pO*(this: ScrollMapDownGameInputProcessor; l_scrollMapPlayerGameInput: Object);
BEGIN
        ScrollMapGameInputProcessor__init_1__hO(this, l_scrollMapPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
        ScrollMapDownGameInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollMapDownGameInputProcessor__init_1__pO;
PROCEDURE ScrollMapDownGameInputProcessor__new_1__pO*(l_scrollMapPlayerGameInput: Object): Object;
  VAR this: ScrollMapDownGameInputProcessor;
BEGIN
    ScrollMapDownGameInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollMapDownGameInputProcessor__init_1__pO(this, l_scrollMapPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollMapDownGameInputProcessor__new_1__pO;
PROCEDURE (VAR this: ScrollMapDownGameInputProcessorDesc) m_processEvent_2__pOO_rV*(l_allbinaryLayerManager: Object; l_gameKeyEvent: Object), EXTENSIBLE;
BEGIN
        jm_down_0__h__cScrollMapPlayerGameInput(this.f_scrollMapPlayerGameInput);
        IF jr_exc # NIL THEN RETURN END;
END m_processEvent_2__pOO_rV;

