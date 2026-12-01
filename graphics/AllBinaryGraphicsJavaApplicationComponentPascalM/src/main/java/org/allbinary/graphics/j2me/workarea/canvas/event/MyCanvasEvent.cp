(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.canvas.event*)

(*jclass MyCanvasEvent extends EventObject*)
TYPE
  MyCanvasEvent* = POINTER TO MyCanvasEventDesc;
  MyCanvasEventDesc* = EXTENSIBLE RECORD (EventObjectDesc)
  END;
VAR
  MyCanvasEvent__sinit: BOOLEAN;
PROCEDURE MyCanvasEvent__clinit*();
BEGIN
    IF MyCanvasEvent__sinit THEN RETURN END;
    MyCanvasEvent__sinit := TRUE;
    EventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MyCanvasEvent__clinit;
PROCEDURE MyCanvasEvent__initFields*(this: MyCanvasEvent);
BEGIN
END MyCanvasEvent__initFields;
PROCEDURE MyCanvasEvent__init_1__pO*(this: MyCanvasEvent; l_source: Object);
BEGIN
        EventObject__init_1__hO(this, l_source);
        IF jr_exc # NIL THEN RETURN END;
        MyCanvasEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END MyCanvasEvent__init_1__pO;
PROCEDURE MyCanvasEvent__new_1__pO*(l_source: Object): Object;
  VAR this: MyCanvasEvent;
BEGIN
    MyCanvasEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyCanvasEvent__init_1__pO(this, l_source);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyCanvasEvent__new_1__pO;
PROCEDURE (VAR this: MyCanvasEventDesc) m_getSource_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN MyCanvasEvent__super_getSource_0__h(this.jself);
    RETURN NIL;
END m_getSource_0__p_rO;
PROCEDURE (VAR this: MyCanvasEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN MyCanvasEvent__super_toString_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: MyCanvasEventDesc) m_getCommand_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_myEventSource: Object;
BEGIN
        l_myEventSource := jcast_MyCanvasEventSource(MyCanvasEvent__u_getSource_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCommand_0__h__cMyCanvasEventSource(l_myEventSource);
    RETURN NIL;
END m_getCommand_0__p_rT;
PROCEDURE (VAR this: MyCanvasEventDesc) m_getTreeNode_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_myEventSource: Object;
BEGIN
        l_myEventSource := jcast_MyCanvasEventSource(MyCanvasEvent__u_getSource_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getTreeNode_0__h__cMyCanvasEventSource(l_myEventSource);
    RETURN NIL;
END m_getTreeNode_0__p_rO;
PROCEDURE (VAR this: MyCanvasEventDesc) m_getAngle_0__p_rD*(): REAL, EXTENSIBLE;
  VAR
    l_myEventSource: Object;
BEGIN
        l_myEventSource := jcast_MyCanvasEventSource(MyCanvasEvent__u_getSource_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN 0.0 END;
        RETURN jm_getAngle_0__h__cMyCanvasEventSource(l_myEventSource);
    RETURN 0.0E0;
END m_getAngle_0__p_rD;

