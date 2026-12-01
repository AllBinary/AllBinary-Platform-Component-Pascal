(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.math*)

(*jclass RectangleCollisionPointUtil extends Object*)
TYPE
  RectangleCollisionPointUtil* = POINTER TO RectangleCollisionPointUtilDesc;
  RectangleCollisionPointUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RectangleCollisionPointUtil__sinit: BOOLEAN;
PROCEDURE RectangleCollisionPointUtil__clinit*();
BEGIN
    IF RectangleCollisionPointUtil__sinit THEN RETURN END;
    RectangleCollisionPointUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RectangleCollisionPointUtil__clinit;
PROCEDURE RectangleCollisionPointUtil__initFields*(this: RectangleCollisionPointUtil);
BEGIN
END RectangleCollisionPointUtil__initFields;
PROCEDURE RectangleCollisionPointUtil__init_0__p*(this: RectangleCollisionPointUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RectangleCollisionPointUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RectangleCollisionPointUtil__init_0__p;
PROCEDURE RectangleCollisionPointUtil__new_0__p*(): Object;
  VAR this: RectangleCollisionPointUtil;
BEGIN
    RectangleCollisionPointUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RectangleCollisionPointUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RectangleCollisionPointUtil__new_0__p;
PROCEDURE RectangleCollisionPointUtil__s_allPointsInside_5__pIIIIO*(l_rectX1: INTEGER; l_rectY1: INTEGER; l_rectX2: INTEGER; l_rectY2: INTEGER; l_list: Object): BOOLEAN;
  VAR
    l_rectangleCollisionUtil: Object;
    l_point: Object;
    l_index: INTEGER;
BEGIN
    RectangleCollisionPointUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        l_rectangleCollisionUtil := RectangleCollisionUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        l_index := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_point := jcast_GPoint(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~jm_isInside_6__hIIIIII__cRectangleCollisionUtil(l_rectangleCollisionUtil, l_rectX1, l_rectY1, l_rectX2, l_rectY2, jm_getX_0__h__cGPoint(l_point), jm_getY_0__h__cGPoint(l_point))) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END RectangleCollisionPointUtil__s_allPointsInside_5__pIIIIO;
PROCEDURE RectangleCollisionPointUtil__s_allPointsInsideCell_7__pIIIIOII*(l_rectX1: INTEGER; l_rectY1: INTEGER; l_rectX2: INTEGER; l_rectY2: INTEGER; l_list: Object; l_xCellSize: INTEGER; l_yCellSize: INTEGER): BOOLEAN;
  VAR
    l_rectangleCollisionUtil: Object;
    l_point: Object;
    l_index: INTEGER;
BEGIN
    RectangleCollisionPointUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        l_rectangleCollisionUtil := RectangleCollisionUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        l_index := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN FALSE END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_point := jcast_GPoint(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (~jm_isInside_6__hIIIIII__cRectangleCollisionUtil(l_rectangleCollisionUtil, l_rectX1, l_rectY1, l_rectX2, l_rectY2, (jm_getX_0__h__cGPoint(l_point) * l_xCellSize), (jm_getY_0__h__cGPoint(l_point) * l_yCellSize))) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END RectangleCollisionPointUtil__s_allPointsInsideCell_7__pIIIIOII;

