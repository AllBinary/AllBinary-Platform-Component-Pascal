(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass BasicMenuInputProcessor extends PlayerGameInput implements BaseMotionGestureEventListener*)
TYPE
  BasicMenuInputProcessor* = POINTER TO BasicMenuInputProcessorDesc;
  BasicMenuInputProcessorDesc* = EXTENSIBLE RECORD (PlayerGameInputDesc)
    f_motionGestureEventList*: Object;
    f_canvas*: Object;
  END;
VAR
  BasicMenuInputProcessor__sinit: BOOLEAN;
PROCEDURE BasicMenuInputProcessor__clinit*();
BEGIN
    IF BasicMenuInputProcessor__sinit THEN RETURN END;
    BasicMenuInputProcessor__sinit := TRUE;
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicMenuInputProcessor__clinit;
PROCEDURE BasicMenuInputProcessor__initFields*(this: BasicMenuInputProcessor);
BEGIN
    this.f_motionGestureEventList := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_canvas := NullCanvas__sget_NULL_CANVAS();
    IF jr_exc # NIL THEN RETURN END;
END BasicMenuInputProcessor__initFields;
PROCEDURE BasicMenuInputProcessor__init_3__pOIO*(this: BasicMenuInputProcessor; l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCanvas: Object);
BEGIN
        PlayerGameInput__init_3__hOOI(this, l_gameKeyEventList, BasicArrayListD__new_0__h(), l_playerInputId);
        IF jr_exc # NIL THEN RETURN END;
        BasicMenuInputProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_canvas := l_gameCanvas;
END BasicMenuInputProcessor__init_3__pOIO;
PROCEDURE BasicMenuInputProcessor__new_3__pOIO*(l_gameKeyEventList: Object; l_playerInputId: INTEGER; l_gameCanvas: Object): Object;
  VAR this: BasicMenuInputProcessor;
BEGIN
    BasicMenuInputProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicMenuInputProcessor__init_3__pOIO(this, l_gameKeyEventList, l_playerInputId, l_gameCanvas);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicMenuInputProcessor__new_3__pOIO;
PROCEDURE (VAR this: BasicMenuInputProcessorDesc) m_onMotionGestureEvent_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_motionGestureEventList, l_motionGestureEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: BasicMenuInputProcessorDesc) m_onScrolledMotionGestureEvent_1__pO_rV*(l_motionGestureEvent: Object), EXTENSIBLE;
BEGIN
END m_onScrolledMotionGestureEvent_1__pO_rV;
PROCEDURE (VAR this: BasicMenuInputProcessorDesc) m_setCanvas_1__pO_rV*(l_canvas_j1: Object), EXTENSIBLE;
BEGIN
        this.f_canvas := l_canvas_j1;
END m_setCanvas_1__pO_rV;
PROCEDURE (VAR this: BasicMenuInputProcessorDesc) m_getCanvas_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_MyCanvas(this.f_canvas);
    RETURN NIL;
END m_getCanvas_0__p_rO;
PROCEDURE (VAR this: BasicMenuInputProcessorDesc) m_processInputList_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (-1);
    RETURN 0;
END m_processInputList_0__p_rI;

