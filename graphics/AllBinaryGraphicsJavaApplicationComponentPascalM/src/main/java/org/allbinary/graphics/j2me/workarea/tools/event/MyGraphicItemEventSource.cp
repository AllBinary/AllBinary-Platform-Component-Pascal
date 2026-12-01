(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.j2me.workarea.tools.event*)

(*jclass MyGraphicItemEventSource extends Object*)
TYPE
  MyGraphicItemEventSource* = POINTER TO MyGraphicItemEventSourceDesc;
  MyGraphicItemEventSourceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_command*: Object;
    f_treeNode*: Object;
    f_angle*: REAL;
  END;
VAR
  MyGraphicItemEventSource__sinit: BOOLEAN;
PROCEDURE MyGraphicItemEventSource__clinit*();
BEGIN
    IF MyGraphicItemEventSource__sinit THEN RETURN END;
    MyGraphicItemEventSource__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MyGraphicItemEventSource__clinit;
PROCEDURE MyGraphicItemEventSource__initFields*(this: MyGraphicItemEventSource);
BEGIN
    this.f_angle := 0.0E0;
END MyGraphicItemEventSource__initFields;
PROCEDURE MyGraphicItemEventSource__init_2__pTO*(this: MyGraphicItemEventSource; l_command: Object; l_treeNode: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyGraphicItemEventSource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_command := l_command;
        this.f_treeNode := l_treeNode;
END MyGraphicItemEventSource__init_2__pTO;
PROCEDURE MyGraphicItemEventSource__new_2__pTO*(l_command: Object; l_treeNode: Object): Object;
  VAR this: MyGraphicItemEventSource;
BEGIN
    MyGraphicItemEventSource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyGraphicItemEventSource__init_2__pTO(this, l_command, l_treeNode);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyGraphicItemEventSource__new_2__pTO;
PROCEDURE MyGraphicItemEventSource__init_3__pTDO*(this: MyGraphicItemEventSource; l_command: Object; l_angle: REAL; l_treeNode: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MyGraphicItemEventSource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_command := l_command;
        this.f_treeNode := l_treeNode;
        MyGraphicItemEventSource__u_setAngle_1__hD(this, l_angle);
        IF jr_exc # NIL THEN RETURN END;
END MyGraphicItemEventSource__init_3__pTDO;
PROCEDURE MyGraphicItemEventSource__new_3__pTDO*(l_command: Object; l_angle: REAL; l_treeNode: Object): Object;
  VAR this: MyGraphicItemEventSource;
BEGIN
    MyGraphicItemEventSource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MyGraphicItemEventSource__init_3__pTDO(this, l_command, l_angle, l_treeNode);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MyGraphicItemEventSource__new_3__pTDO;
PROCEDURE (VAR this: MyGraphicItemEventSourceDesc) m_getCommand_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_command;
    RETURN NIL;
END m_getCommand_0__p_rT;
PROCEDURE (VAR this: MyGraphicItemEventSourceDesc) m_getTreeNode_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_treeNode;
    RETURN NIL;
END m_getTreeNode_0__p_rO;
PROCEDURE (VAR this: MyGraphicItemEventSourceDesc) m_getAngle_0__p_rD*(): REAL, EXTENSIBLE;
BEGIN
        RETURN this.f_angle;
    RETURN 0.0E0;
END m_getAngle_0__p_rD;
PROCEDURE (VAR this: MyGraphicItemEventSourceDesc) m_setAngle_1__pD_rV*(l_angle: REAL), EXTENSIBLE;
BEGIN
        this.f_angle := l_angle;
END m_setAngle_1__pD_rV;

