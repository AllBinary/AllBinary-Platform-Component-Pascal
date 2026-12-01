(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics.acceleration*)

(*jclass BasicAccelerationProperties extends Object*)
TYPE
  BasicAccelerationProperties* = POINTER TO BasicAccelerationPropertiesDesc;
  BasicAccelerationPropertiesDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_forward*: INTEGER;
    f_reverse*: INTEGER;
  END;
VAR
  BasicAccelerationProperties__sinit: BOOLEAN;
PROCEDURE BasicAccelerationProperties__clinit*();
BEGIN
    IF BasicAccelerationProperties__sinit THEN RETURN END;
    BasicAccelerationProperties__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicAccelerationProperties__clinit;
PROCEDURE BasicAccelerationProperties__initFields*(this: BasicAccelerationProperties);
BEGIN
END BasicAccelerationProperties__initFields;
PROCEDURE BasicAccelerationProperties__init_2__pII*(this: BasicAccelerationProperties; l_forward: INTEGER; l_reverse: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicAccelerationProperties__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        BasicAccelerationProperties__u_setForward_1__hI(this, l_forward);
        IF jr_exc # NIL THEN RETURN END;
        BasicAccelerationProperties__u_setReverse_1__hI(this, l_reverse);
        IF jr_exc # NIL THEN RETURN END;
END BasicAccelerationProperties__init_2__pII;
PROCEDURE BasicAccelerationProperties__new_2__pII*(l_forward: INTEGER; l_reverse: INTEGER): Object;
  VAR this: BasicAccelerationProperties;
BEGIN
    BasicAccelerationProperties__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicAccelerationProperties__init_2__pII(this, l_forward, l_reverse);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicAccelerationProperties__new_2__pII;
PROCEDURE (VAR this: BasicAccelerationPropertiesDesc) m_setReverse_1__pI_rV*(l_reverse: INTEGER), EXTENSIBLE;
BEGIN
        this.f_reverse := l_reverse;
END m_setReverse_1__pI_rV;
PROCEDURE (VAR this: BasicAccelerationPropertiesDesc) m_getReverse_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_reverse;
    RETURN 0;
END m_getReverse_0__p_rI;
PROCEDURE (VAR this: BasicAccelerationPropertiesDesc) m_setForward_1__pI_rV*(l_forward: INTEGER), EXTENSIBLE;
BEGIN
        this.f_forward := l_forward;
END m_setForward_1__pI_rV;
PROCEDURE (VAR this: BasicAccelerationPropertiesDesc) m_getForward_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_forward;
    RETURN 0;
END m_getForward_0__p_rI;

