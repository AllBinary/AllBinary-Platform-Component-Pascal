(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass BasicLayerPlacement extends Object*)
TYPE
  BasicLayerPlacement* = POINTER TO BasicLayerPlacementDesc;
  BasicLayerPlacementDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_layerType*: Object;
    f_width*: INTEGER;
    f_height*: INTEGER;
  END;
VAR
  BasicLayerPlacement__sinit: BOOLEAN;
PROCEDURE BasicLayerPlacement__clinit*();
BEGIN
    IF BasicLayerPlacement__sinit THEN RETURN END;
    BasicLayerPlacement__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicLayerPlacement__clinit;
PROCEDURE BasicLayerPlacement__initFields*(this: BasicLayerPlacement);
BEGIN
END BasicLayerPlacement__initFields;
PROCEDURE BasicLayerPlacement__init_3__pOII*(this: BasicLayerPlacement; l_layerType: Object; l_width: INTEGER; l_height: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicLayerPlacement__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_layerType := l_layerType;
        this.f_width := l_width;
        this.f_height := l_height;
END BasicLayerPlacement__init_3__pOII;
PROCEDURE BasicLayerPlacement__new_3__pOII*(l_layerType: Object; l_width: INTEGER; l_height: INTEGER): Object;
  VAR this: BasicLayerPlacement;
BEGIN
    BasicLayerPlacement__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicLayerPlacement__init_3__pOII(this, l_layerType, l_width, l_height);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicLayerPlacement__new_3__pOII;
PROCEDURE (VAR this: BasicLayerPlacementDesc) m_getWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_width;
    RETURN 0;
END m_getWidth_0__p_rI;
PROCEDURE (VAR this: BasicLayerPlacementDesc) m_getHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_height;
    RETURN 0;
END m_getHeight_0__p_rI;
PROCEDURE (VAR this: BasicLayerPlacementDesc) m_getLayerType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_layerType;
    RETURN NIL;
END m_getLayerType_0__p_rO;
PROCEDURE (VAR this: BasicLayerPlacementDesc) m_setLayerType_1__pO_rV*(l_layerType: Object), EXTENSIBLE;
BEGIN
        this.f_layerType := l_layerType;
END m_setLayerType_1__pO_rV;

