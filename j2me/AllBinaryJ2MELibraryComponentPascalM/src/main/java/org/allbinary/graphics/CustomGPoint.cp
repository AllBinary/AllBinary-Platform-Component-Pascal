(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass CustomGPoint extends GPoint*)
TYPE
  CustomGPoint* = POINTER TO CustomGPointDesc;
  CustomGPointDesc* = EXTENSIBLE RECORD (GPointDesc)
    f_cx*: INTEGER;
    f_cy*: INTEGER;
    f_cz*: INTEGER;
  END;
VAR
  CustomGPoint__sinit: BOOLEAN;
  CustomGPoint__sv_NULL_CUSTOM_POINT*: Object;
PROCEDURE CustomGPoint__sget_NULL_CUSTOM_POINT*(): Object; BEGIN CustomGPoint__clinit(); RETURN CustomGPoint__sv_NULL_CUSTOM_POINT END CustomGPoint__sget_NULL_CUSTOM_POINT;
PROCEDURE CustomGPoint__sset_NULL_CUSTOM_POINT*(v: Object): Object; BEGIN CustomGPoint__clinit(); CustomGPoint__sv_NULL_CUSTOM_POINT := v; RETURN v END CustomGPoint__sset_NULL_CUSTOM_POINT;
PROCEDURE CustomGPoint__clinit*();
BEGIN
    IF CustomGPoint__sinit THEN RETURN END;
    CustomGPoint__sinit := TRUE;
    GPoint__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomGPoint__sv_NULL_CUSTOM_POINT := CustomGPoint__new_3__hIII(0, 0, 0);
    IF jr_exc # NIL THEN RETURN END;
END CustomGPoint__clinit;
PROCEDURE CustomGPoint__initFields*(this: CustomGPoint);
BEGIN
END CustomGPoint__initFields;
PROCEDURE CustomGPoint__s_getInstance_1__pO*(l_point: Object): Object;
BEGIN
    CustomGPoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CustomGPoint__new_3__hIII(jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point), jm_getZ_0__h__cGPoint(l_point));
    RETURN NIL;
END CustomGPoint__s_getInstance_1__pO;
PROCEDURE CustomGPoint__s_getInstance3_2__pII*(l_x: INTEGER; l_y: INTEGER): Object;
BEGIN
    CustomGPoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CustomGPoint__new_3__hIII(l_x, l_y, 3);
    RETURN NIL;
END CustomGPoint__s_getInstance3_2__pII;
PROCEDURE CustomGPoint__init_3__pIII*(this: CustomGPoint; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER);
BEGIN
        GPoint__init_3__hIII(this, l_x, l_y, l_z);
        IF jr_exc # NIL THEN RETURN END;
        CustomGPoint__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END CustomGPoint__init_3__pIII;
PROCEDURE CustomGPoint__new_3__pIII*(l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object;
  VAR this: CustomGPoint;
BEGIN
    CustomGPoint__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomGPoint__init_3__pIII(this, l_x, l_y, l_z);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomGPoint__new_3__pIII;
PROCEDURE (VAR this: CustomGPointDesc) m_setX_1__pI_rV*(l_x: INTEGER), EXTENSIBLE;
BEGIN
        this.f_cx := l_x;
END m_setX_1__pI_rV;
PROCEDURE (VAR this: CustomGPointDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_cx;
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: CustomGPointDesc) m_setY_1__pI_rV*(l_y: INTEGER), EXTENSIBLE;
BEGIN
        this.f_cy := l_y;
END m_setY_1__pI_rV;
PROCEDURE (VAR this: CustomGPointDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_cy;
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: CustomGPointDesc) m_setZ_1__pI_rV*(l_z: INTEGER), EXTENSIBLE;
BEGIN
        this.f_cz := l_z;
END m_setZ_1__pI_rV;
PROCEDURE (VAR this: CustomGPointDesc) m_getZ_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_cz;
    RETURN 0;
END m_getZ_0__p_rI;

