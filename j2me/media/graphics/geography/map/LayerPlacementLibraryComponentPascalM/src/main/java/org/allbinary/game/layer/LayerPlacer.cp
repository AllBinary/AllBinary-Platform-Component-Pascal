(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass LayerPlacer extends Object*)
TYPE
  LayerPlacer* = POINTER TO LayerPlacerDesc;
  LayerPlacerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_enumerationUtil*: Object;
    f_layerInterfaceVisitor*: Object;
    f_dimension*: Object;
  END;
VAR
  LayerPlacer__sinit: BOOLEAN;
PROCEDURE LayerPlacer__clinit*();
BEGIN
    IF LayerPlacer__sinit THEN RETURN END;
    LayerPlacer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LayerPlacer__clinit;
PROCEDURE LayerPlacer__initFields*(this: LayerPlacer);
BEGIN
    this.f_enumerationUtil := EnumerationUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LayerPlacer__initFields;
PROCEDURE LayerPlacer__init_2__pOO*(this: LayerPlacer; l_layerInterfaceVisitor: Object; l_dimension: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerPlacer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_layerInterfaceVisitor := l_layerInterfaceVisitor;
        this.f_dimension := l_dimension;
END LayerPlacer__init_2__pOO;
PROCEDURE LayerPlacer__new_2__pOO*(l_layerInterfaceVisitor: Object; l_dimension: Object): Object;
  VAR this: LayerPlacer;
BEGIN
    LayerPlacer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerPlacer__init_2__pOO(this, l_layerInterfaceVisitor, l_dimension);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerPlacer__new_2__pOO;
PROCEDURE (VAR this: LayerPlacerDesc) m_processList_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_layerPlacementInterface: Object;
    l_index: INTEGER;
BEGIN
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerPlacementInterface := jcast_LayerPlacementInterface(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            LayerPlacer__u_process_1__hO(this.jself, l_layerPlacementInterface);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processList_1__pO_rV;
PROCEDURE (VAR this: LayerPlacerDesc) m_process_1__pO_rV*(l_layerPlacementInterface: Object), EXTENSIBLE;
  VAR
    l_relativePoint: Object;
    l_layerInterfaceFactory: Object;
    l_hashtable: Object;
    l_enumeration: Object;
    l_point: Object;
    l_layerHashtable: Object;
    l_x: INTEGER;
    l_y: INTEGER;
    l_z: INTEGER;
    l_layerInterface: Object;
BEGIN
        l_relativePoint := LayerPlacer__u_getPoint_1__hO(this.jself, l_layerPlacementInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_layerInterfaceFactory := LayerInterfaceFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_hashtable := jm_getInstance_0__h__cLayerPlacementInterface(l_layerPlacementInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_enumeration := jm_keys_0__h__cABHashtable(l_hashtable);
        IF jr_exc # NIL THEN RETURN END;
        
        
        
        
        
        
        WHILE jm_hasMoreElements_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration) DO
            IF jr_exc # NIL THEN RETURN END;
            l_point := jcast_GPoint(jm_nextElement_1__hO__cEnumerationUtil(this.f_enumerationUtil, l_enumeration));
            IF jr_exc # NIL THEN RETURN END;
            l_layerHashtable := jcast_ABHashtable(jm_get_1__hO__cABHashtable(l_hashtable, l_point));
            IF jr_exc # NIL THEN RETURN END;
            l_x := (jm_getX_0__h__cGPoint(l_point) + jm_getX_0__h__cGPoint(l_relativePoint));
            IF jr_exc # NIL THEN RETURN END;
            l_y := (jm_getY_0__h__cGPoint(l_point) + jm_getY_0__h__cGPoint(l_relativePoint));
            IF jr_exc # NIL THEN RETURN END;
            l_z := (jm_getZ_0__h__cGPoint(l_point) + jm_getZ_0__h__cGPoint(l_relativePoint));
            IF jr_exc # NIL THEN RETURN END;
            l_layerInterface := jm_getNexInstance_4__hOIII__cLayerInterfaceFactory(l_layerInterfaceFactory, l_layerHashtable, l_x, l_y, l_z);
            IF jr_exc # NIL THEN RETURN END;
            jm_visit_1__hO__cLayerInterfaceVisitor(this.f_layerInterfaceVisitor, l_layerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_process_1__pO_rV;
PROCEDURE (VAR this: LayerPlacerDesc) m_getPoint_1__pO_rO*(l_layerPlacementInterface: Object): Object, EXTENSIBLE;
  VAR
    l_pointFactory: Object;
    l_layerPlacementType: Object;
    l_width: INTEGER;
    l_height: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
BEGIN
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_layerPlacementType := jm_getLayerType_0__h__cLayerPlacementInterface(l_layerPlacementInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_layerPlacementType = jgetf_MAP__cLayerPlacementTypeFactory(LayerPlacementTypeFactory__s_getInstance_0__h())) THEN
            l_width := jm_getWidth_0__h__cLayerPlacementInterface(l_layerPlacementInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_height := jm_getHeight_0__h__cLayerPlacementInterface(l_layerPlacementInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_x := (jr_idiv(((jm_getX_0__h__cGPoint(this.f_dimension) - l_width)), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (jr_idiv(((jm_getY_0__h__cGPoint(this.f_dimension) - l_height)), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_createXY_2__hII__cPointFactory(l_pointFactory, l_x, l_y);
        ELSIF (l_layerPlacementType = jgetf_UP__cLayerPlacementTypeFactory(LayerPlacementTypeFactory__s_getInstance_0__h())) THEN
            l_width := jm_getWidth_0__h__cLayerPlacementInterface(l_layerPlacementInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_height := jm_getHeight_0__h__cLayerPlacementInterface(l_layerPlacementInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_x := (jr_idiv(((jm_getX_0__h__cGPoint(this.f_dimension) - l_width)), 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := (-l_height);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_createXY_2__hII__cPointFactory(l_pointFactory, l_x, l_y);
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("PlacementType Not Recognized")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getPoint_1__pO_rO;

