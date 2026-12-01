(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.collision*)

(*jclass RectangleCollisionUtil extends Object*)
TYPE
  RectangleCollisionUtil* = POINTER TO RectangleCollisionUtilDesc;
  RectangleCollisionUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RectangleCollisionUtil__sinit: BOOLEAN;
PROCEDURE RectangleCollisionUtil__clinit*();
BEGIN
    IF RectangleCollisionUtil__sinit THEN RETURN END;
    RectangleCollisionUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RectangleCollisionUtil__clinit;
PROCEDURE RectangleCollisionUtil__initFields*(this: RectangleCollisionUtil);
BEGIN
END RectangleCollisionUtil__initFields;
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
PROCEDURE RectangleCollisionUtil__s_isCollision_2__pOO*(l_rectangle: Object; l_point: Object): BOOLEAN;
BEGIN
    RectangleCollisionUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((((jm_getX_0__h__cGPoint(l_point) > ((jgetf_x__cRectangle(l_rectangle) + jm_getWidth_0__h__cRectangle(l_rectangle)))) OR (jm_getY_0__h__cGPoint(l_point) > ((jgetf_y__cRectangle(l_rectangle) + jm_getHeight_0__h__cRectangle(l_rectangle))))) OR (jm_getX_0__h__cGPoint(l_point) < jgetf_x__cRectangle(l_rectangle))) OR (jm_getY_0__h__cGPoint(l_point) < jgetf_y__cRectangle(l_rectangle))) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END RectangleCollisionUtil__s_isCollision_2__pOO;
PROCEDURE RectangleCollisionUtil__s_isCollision_2__pOO*(l_rectangle1: Object; l_rectangle2: Object): BOOLEAN;
BEGIN
    RectangleCollisionUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN RectangleCollisionUtil__s_isCollision_8__hIIIIIIII(jgetf_x__cRectangle(l_rectangle1), jgetf_y__cRectangle(l_rectangle1), (jgetf_x__cRectangle(l_rectangle1) + jgetf_width__cRectangle(l_rectangle1)), (jgetf_y__cRectangle(l_rectangle1) + jgetf_height__cRectangle(l_rectangle1)), jgetf_x__cRectangle(l_rectangle2), jgetf_y__cRectangle(l_rectangle2), (jgetf_x__cRectangle(l_rectangle2) + jgetf_width__cRectangle(l_rectangle2)), (jgetf_y__cRectangle(l_rectangle2) + jgetf_height__cRectangle(l_rectangle2)));
    RETURN FALSE;
END RectangleCollisionUtil__s_isCollision_2__pOO;
PROCEDURE RectangleCollisionUtil__s_isCollision_8__pIIIIIIII*(l_rectX1: INTEGER; l_rectY1: INTEGER; l_rectX2: INTEGER; l_rectY2: INTEGER; l_rect2X1: INTEGER; l_rect2Y1: INTEGER; l_rect2X2: INTEGER; l_rect2Y2: INTEGER): BOOLEAN;
BEGIN
    RectangleCollisionUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((((l_rect2X1 >= l_rectX2) OR (l_rect2Y1 >= l_rectY2)) OR (l_rect2X2 <= l_rectX1)) OR (l_rect2Y2 <= l_rectY1)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END RectangleCollisionUtil__s_isCollision_8__pIIIIIIII;

