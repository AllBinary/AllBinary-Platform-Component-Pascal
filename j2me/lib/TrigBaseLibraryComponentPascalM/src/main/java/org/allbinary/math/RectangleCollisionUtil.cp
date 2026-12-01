(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass RectangleCollisionUtil extends Object*)
TYPE
  RectangleCollisionUtil* = POINTER TO RectangleCollisionUtilDesc;
  RectangleCollisionUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RectangleCollisionUtil__sinit: BOOLEAN;
  RectangleCollisionUtil__sv_instance*: Object;
PROCEDURE RectangleCollisionUtil__sget_instance*(): Object; BEGIN RectangleCollisionUtil__clinit(); RETURN RectangleCollisionUtil__sv_instance END RectangleCollisionUtil__sget_instance;
PROCEDURE RectangleCollisionUtil__sset_instance*(v: Object): Object; BEGIN RectangleCollisionUtil__clinit(); RectangleCollisionUtil__sv_instance := v; RETURN v END RectangleCollisionUtil__sset_instance;
PROCEDURE RectangleCollisionUtil__clinit*();
BEGIN
    IF RectangleCollisionUtil__sinit THEN RETURN END;
    RectangleCollisionUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RectangleCollisionUtil__sv_instance := RectangleCollisionUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END RectangleCollisionUtil__clinit;
PROCEDURE RectangleCollisionUtil__initFields*(this: RectangleCollisionUtil);
BEGIN
END RectangleCollisionUtil__initFields;
PROCEDURE RectangleCollisionUtil__s_getInstance_0__p*(): Object;
BEGIN
    RectangleCollisionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN RectangleCollisionUtil__sget_instance();
    RETURN NIL;
END RectangleCollisionUtil__s_getInstance_0__p;
PROCEDURE RectangleCollisionUtil__init_0__p*(this: RectangleCollisionUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RectangleCollisionUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RectangleCollisionUtil__init_0__p;
PROCEDURE RectangleCollisionUtil__new_0__p*(): Object;
  VAR this: RectangleCollisionUtil;
BEGIN
    RectangleCollisionUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RectangleCollisionUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RectangleCollisionUtil__new_0__p;
PROCEDURE (VAR this: RectangleCollisionUtilDesc) m_isCollision_8__pIIIIIIII_rZ*(l_rectX1: INTEGER; l_rectY1: INTEGER; l_rectX2: INTEGER; l_rectY2: INTEGER; l_rect2X1: INTEGER; l_rect2Y1: INTEGER; l_rect2X2: INTEGER; l_rect2Y2: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((((l_rect2X1 >= l_rectX2) OR (l_rect2Y1 >= l_rectY2)) OR (l_rect2X2 <= l_rectX1)) OR (l_rect2Y2 <= l_rectY1)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isCollision_8__pIIIIIIII_rZ;
PROCEDURE (VAR this: RectangleCollisionUtilDesc) m_isInside_6__pIIIIII_rZ*(l_rectX1: INTEGER; l_rectY1: INTEGER; l_rectX2: INTEGER; l_rectY2: INTEGER; l_x: INTEGER; l_y: INTEGER): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((((l_x >= l_rectX2) OR (l_y >= l_rectY2)) OR (l_x <= l_rectX1)) OR (l_y <= l_rectY1)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isInside_6__pIIIIII_rZ;

