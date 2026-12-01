(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass GameLayerUtil extends Object*)
TYPE
  GameLayerUtil* = POINTER TO GameLayerUtilDesc;
  GameLayerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GameLayerUtil__sinit: BOOLEAN;
PROCEDURE GameLayerUtil__clinit*();
BEGIN
    IF GameLayerUtil__sinit THEN RETURN END;
    GameLayerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameLayerUtil__clinit;
PROCEDURE GameLayerUtil__initFields*(this: GameLayerUtil);
BEGIN
END GameLayerUtil__initFields;
PROCEDURE GameLayerUtil__init_0__p*(this: GameLayerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameLayerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameLayerUtil__init_0__p;
PROCEDURE GameLayerUtil__new_0__p*(): Object;
  VAR this: GameLayerUtil;
BEGIN
    GameLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameLayerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameLayerUtil__new_0__p;
PROCEDURE GameLayerUtil__s_isOnScreen_1__pO*(l_layer: Object): BOOLEAN;
  VAR
    l_displayInfo: Object;
    l_viewPosition: Object;
BEGIN
    GameLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_viewPosition := jm_getViewPosition_0__h__cAllBinaryLayer(l_layer);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN GameLayerUtil__s_isInside_8__hIIIIIIII(jm_getX_0__h__cViewPositionBase(l_viewPosition), jm_getY_0__h__cViewPositionBase(l_viewPosition), jm_getX2_0__h__cViewPositionBase(l_viewPosition), jm_getY2_0__h__cViewPositionBase(l_viewPosition), 0, 0, jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo), jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo));
    RETURN FALSE;
END GameLayerUtil__s_isOnScreen_1__pO;
PROCEDURE GameLayerUtil__s_isInside_8__pIIIIIIII*(l_rectX1: INTEGER; l_rectY1: INTEGER; l_rectX2: INTEGER; l_rectY2: INTEGER; l_rect2X1: INTEGER; l_rect2Y1: INTEGER; l_rect2X2: INTEGER; l_rect2Y2: INTEGER): BOOLEAN;
BEGIN
    GameLayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((((l_rectX1 > l_rect2X1) & (l_rectX2 < l_rect2X2)) & (l_rectY1 > l_rect2Y1)) & (l_rectY2 < l_rect2Y2)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END GameLayerUtil__s_isInside_8__pIIIIIIII;

