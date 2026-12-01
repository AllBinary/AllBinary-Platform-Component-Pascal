(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.canvas.event*)

(*jclass MyCanvasEventSource extends Object*)
TYPE
  MyCanvasEventSource* = POINTER TO MyCanvasEventSourceDesc;
  MyCanvasEventSourceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_command*: Object;
    f_treeNode*: Object;
    f_angle*: REAL;
  END;
VAR
  MyCanvasEventSource__sinit: BOOLEAN;
PROCEDURE MyCanvasEventSource__clinit*();
BEGIN
    IF MyCanvasEventSource__sinit THEN RETURN END;
    MyCanvasEventSource__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MyCanvasEventSource__clinit;
PROCEDURE MyCanvasEventSource__initFields*(this: MyCanvasEventSource);
BEGIN
    this.f_angle := 0.0E0;
END MyCanvasEventSource__initFields;
PROCEDURE MyCanvasEventSource__init_2__pTO*(this: MyCanvasEventSource; l_command: Object; l_treeNode: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyCanvasEventSource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_command := l_command;
        this.f_treeNode := l_treeNode;
END MyCanvasEventSource__init_2__pTO;
PROCEDURE MyCanvasEventSource__new_2__pTO*(l_command: Object; l_treeNode: Object): Object;
  VAR this: MyCanvasEventSource;
BEGIN
    MyCanvasEventSource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyCanvasEventSource__init_2__pTO(this, l_command, l_treeNode);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyCanvasEventSource__new_2__pTO;
PROCEDURE MyCanvasEventSource__init_3__pTDO*(this: MyCanvasEventSource; l_command: Object; l_angle: REAL; l_treeNode: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyCanvasEventSource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_command := l_command;
        this.f_treeNode := l_treeNode;
        MyCanvasEventSource__u_setAngle_1__hD(this, l_angle);
        IF jr_exc # NIL THEN RETURN END;
END MyCanvasEventSource__init_3__pTDO;
PROCEDURE MyCanvasEventSource__new_3__pTDO*(l_command: Object; l_angle: REAL; l_treeNode: Object): Object;
  VAR this: MyCanvasEventSource;
BEGIN
    MyCanvasEventSource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyCanvasEventSource__init_3__pTDO(this, l_command, l_angle, l_treeNode);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyCanvasEventSource__new_3__pTDO;
PROCEDURE (VAR this: MyCanvasEventSourceDesc) m_getCommand_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_command;
    RETURN NIL;
END m_getCommand_0__p_rT;
PROCEDURE (VAR this: MyCanvasEventSourceDesc) m_getTreeNode_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_treeNode;
    RETURN NIL;
END m_getTreeNode_0__p_rO;
PROCEDURE (VAR this: MyCanvasEventSourceDesc) m_getAngle_0__p_rD*(): REAL, EXTENSIBLE;
BEGIN
        RETURN this.f_angle;
    RETURN 0.0E0;
END m_getAngle_0__p_rD;
PROCEDURE (VAR this: MyCanvasEventSourceDesc) m_setAngle_1__pD_rV*(l_angle: REAL), EXTENSIBLE;
BEGIN
        this.f_angle := l_angle;
END m_setAngle_1__pD_rV;

