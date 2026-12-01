(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass Line extends Object*)
TYPE
  Line* = POINTER TO LineDesc;
  LineDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_p1*: Object;
    f_p2*: Object;
    f_deltaX*: REAL;
    f_deltaY*: REAL;
  END;
VAR
  Line__sinit: BOOLEAN;
PROCEDURE Line__clinit*();
BEGIN
    IF Line__sinit THEN RETURN END;
    Line__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Line__clinit;
PROCEDURE Line__initFields*(this: Line);
BEGIN
END Line__initFields;
PROCEDURE Line__init_2__pOO*(this: Line; l_p1: Object; l_p2: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Line__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_p1 := jgetf_ZERO_ZERO__cPointFactory(PointFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_p2 := this.f_p1;
        Line__u_setP1_1__hO(this, l_p1);
        IF jr_exc # NIL THEN RETURN END;
        Line__u_setP2_1__hO(this, l_p2);
        IF jr_exc # NIL THEN RETURN END;
END Line__init_2__pOO;
PROCEDURE Line__new_2__pOO*(l_p1: Object; l_p2: Object): Object;
  VAR this: Line;
BEGIN
    Line__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Line__init_2__pOO(this, l_p1, l_p2);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Line__new_2__pOO;
PROCEDURE (VAR this: LineDesc) m_getGradient_0__p_rD*(): REAL, EXTENSIBLE;
BEGIN
        RETURN (Line__u_getDeltaY_0__h(this.jself) / Line__u_getDeltaX_0__h(this.jself));
    RETURN 0.0E0;
END m_getGradient_0__p_rD;
PROCEDURE (VAR this: LineDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_deltaX := (jr_d(jm_getX_0__h__cGPoint(Line__u_getP1_0__h(this.jself))) - jr_d(jm_getX_0__h__cGPoint(Line__u_getP2_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_deltaY := (jr_d(jm_getY_0__h__cGPoint(Line__u_getP1_0__h(this.jself))) - jr_d(jm_getY_0__h__cGPoint(Line__u_getP2_0__h(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: LineDesc) m_getDeltaX_0__p_rD*(): REAL, EXTENSIBLE;
BEGIN
        RETURN this.f_deltaX;
    RETURN 0.0E0;
END m_getDeltaX_0__p_rD;
PROCEDURE (VAR this: LineDesc) m_getDeltaY_0__p_rD*(): REAL, EXTENSIBLE;
BEGIN
        RETURN this.f_deltaY;
    RETURN 0.0E0;
END m_getDeltaY_0__p_rD;
PROCEDURE (VAR this: LineDesc) m_getP1_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_p1;
    RETURN NIL;
END m_getP1_0__p_rO;
PROCEDURE (VAR this: LineDesc) m_getP2_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_p2;
    RETURN NIL;
END m_getP2_0__p_rO;
PROCEDURE (VAR this: LineDesc) m_setP1_1__pO_rV*(l_p1: Object), EXTENSIBLE;
BEGIN
        this.f_p1 := l_p1;
        Line__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setP1_1__pO_rV;
PROCEDURE (VAR this: LineDesc) m_setP2_1__pO_rV*(l_p2: Object), EXTENSIBLE;
BEGIN
        this.f_p2 := l_p2;
        Line__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setP2_1__pO_rV;

