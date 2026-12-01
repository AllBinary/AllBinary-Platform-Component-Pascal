(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass GPoint extends Object*)
TYPE
  GPoint* = POINTER TO GPointDesc;
  GPointDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_x*: INTEGER;
    f_y*: INTEGER;
    f_z*: INTEGER;
  END;
VAR
  GPoint__sinit: BOOLEAN;
  GPoint__sv_POINT_LABEL*: Object;
PROCEDURE GPoint__sget_POINT_LABEL*(): Object; BEGIN GPoint__clinit(); RETURN GPoint__sv_POINT_LABEL END GPoint__sget_POINT_LABEL;
PROCEDURE GPoint__sset_POINT_LABEL*(v: Object): Object; BEGIN GPoint__clinit(); GPoint__sv_POINT_LABEL := v; RETURN v END GPoint__sset_POINT_LABEL;
PROCEDURE GPoint__clinit*();
BEGIN
    IF GPoint__sinit THEN RETURN END;
    GPoint__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GPoint__sv_POINT_LABEL := jr_str("Point: ");
    IF jr_exc # NIL THEN RETURN END;
END GPoint__clinit;
PROCEDURE GPoint__initFields*(this: GPoint);
BEGIN
END GPoint__initFields;
PROCEDURE GPoint__s_getInstance_1__pO*(l_point: Object): Object;
BEGIN
    GPoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GPoint__new_3__hIII(jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point), jm_getZ_0__h__cGPoint(l_point));
    RETURN NIL;
END GPoint__s_getInstance_1__pO;
PROCEDURE GPoint__init_3__pIII*(this: GPoint; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GPoint__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_x := l_x;
        this.f_y := l_y;
        this.f_z := l_z;
END GPoint__init_3__pIII;
PROCEDURE GPoint__new_3__pIII*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object;
  VAR this: GPoint;
BEGIN
    GPoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GPoint__init_3__pIII(this, l_x, l_y, l_z);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GPoint__new_3__pIII;
PROCEDURE (VAR this: GPointDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_x;
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: GPointDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_y;
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: GPointDesc) m_getZ_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_z;
    RETURN 0;
END m_getZ_0__p_rI;
PROCEDURE (VAR this: GPointDesc) m_getRawX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_x;
    RETURN 0;
END m_getRawX_0__p_rI;
PROCEDURE (VAR this: GPointDesc) m_getRawY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_y;
    RETURN 0;
END m_getRawY_0__p_rI;
PROCEDURE (VAR this: GPointDesc) m_getRawZ_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_z;
    RETURN 0;
END m_getRawZ_0__p_rI;
PROCEDURE (VAR this: GPointDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN GPoint__s_toStringStatic_3__hIII(GPoint__u_getX_0__h(this.jself), GPoint__u_getY_0__h(this.jself), GPoint__u_getZ_0__h(this.jself));
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE GPoint__s_toStringStatic_3__pIII*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object;
  VAR
    l_stringBuffer: Object;
    l_positionStrings: Object;
BEGIN
    GPoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_positionStrings := PositionStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, GPoint__sget_POINT_LABEL());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_X_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_x);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Y_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Z_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_z);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END GPoint__s_toStringStatic_3__pIII;

