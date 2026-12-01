(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools.event*)

(*jclass MyGraphicItemEvent extends EventObject*)
TYPE
  MyGraphicItemEvent* = POINTER TO MyGraphicItemEventDesc;
  MyGraphicItemEventDesc* = EXTENSIBLE RECORD (EventObjectDesc)
  END;
VAR
  MyGraphicItemEvent__sinit: BOOLEAN;
PROCEDURE MyGraphicItemEvent__clinit*();
BEGIN
    IF MyGraphicItemEvent__sinit THEN RETURN END;
    MyGraphicItemEvent__sinit := TRUE;
    EventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MyGraphicItemEvent__clinit;
PROCEDURE MyGraphicItemEvent__initFields*(this: MyGraphicItemEvent);
BEGIN
END MyGraphicItemEvent__initFields;
PROCEDURE MyGraphicItemEvent__init_1__pO*(this: MyGraphicItemEvent; l_source: Object);
BEGIN
        EventObject__init_1__hO(this, l_source);
        IF jr_exc # NIL THEN RETURN END;
        MyGraphicItemEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END MyGraphicItemEvent__init_1__pO;
PROCEDURE MyGraphicItemEvent__new_1__pO*(l_source: Object): Object;
  VAR this: MyGraphicItemEvent;
BEGIN
    MyGraphicItemEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyGraphicItemEvent__init_1__pO(this, l_source);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyGraphicItemEvent__new_1__pO;
PROCEDURE (VAR this: MyGraphicItemEventDesc) m_getSource_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN MyGraphicItemEvent__super_getSource_0__h(this.jself);
    RETURN NIL;
END m_getSource_0__p_rO;
PROCEDURE (VAR this: MyGraphicItemEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN MyGraphicItemEvent__super_toString_0__h(this.jself);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: MyGraphicItemEventDesc) m_getCommand_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_myEventSource: Object;
BEGIN
        l_myEventSource := jcast_MyGraphicItemEventSource(MyGraphicItemEvent__u_getSource_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getCommand_0__h__cMyGraphicItemEventSource(l_myEventSource);
    RETURN NIL;
END m_getCommand_0__p_rT;
PROCEDURE (VAR this: MyGraphicItemEventDesc) m_getTreeNode_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_myEventSource: Object;
BEGIN
        l_myEventSource := jcast_MyGraphicItemEventSource(MyGraphicItemEvent__u_getSource_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_getTreeNode_0__h__cMyGraphicItemEventSource(l_myEventSource);
    RETURN NIL;
END m_getTreeNode_0__p_rO;
PROCEDURE (VAR this: MyGraphicItemEventDesc) m_getAngle_0__p_rD*(): REAL, EXTENSIBLE;
  VAR
    l_myEventSource: Object;
BEGIN
        l_myEventSource := jcast_MyGraphicItemEventSource(MyGraphicItemEvent__u_getSource_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN 0.0 END;
        RETURN jm_getAngle_0__h__cMyGraphicItemEventSource(l_myEventSource);
    RETURN 0.0E0;
END m_getAngle_0__p_rD;

