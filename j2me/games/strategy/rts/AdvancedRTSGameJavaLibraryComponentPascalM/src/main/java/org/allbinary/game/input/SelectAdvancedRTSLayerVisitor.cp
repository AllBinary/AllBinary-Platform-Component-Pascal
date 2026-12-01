(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass SelectAdvancedRTSLayerVisitor extends Visitor*)
TYPE
  SelectAdvancedRTSLayerVisitor* = POINTER TO SelectAdvancedRTSLayerVisitorDesc;
  SelectAdvancedRTSLayerVisitorDesc* = EXTENSIBLE RECORD (VisitorDesc)
    f_selectedRTSLayersPlayerGameInput*: Object;
  END;
VAR
  SelectAdvancedRTSLayerVisitor__sinit: BOOLEAN;
PROCEDURE SelectAdvancedRTSLayerVisitor__clinit*();
BEGIN
    IF SelectAdvancedRTSLayerVisitor__sinit THEN RETURN END;
    SelectAdvancedRTSLayerVisitor__sinit := TRUE;
    Visitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectAdvancedRTSLayerVisitor__clinit;
PROCEDURE SelectAdvancedRTSLayerVisitor__initFields*(this: SelectAdvancedRTSLayerVisitor);
BEGIN
END SelectAdvancedRTSLayerVisitor__initFields;
PROCEDURE SelectAdvancedRTSLayerVisitor__init_1__pO*(this: SelectAdvancedRTSLayerVisitor; l_selectedRTSLayersPlayerGameInput: Object);
BEGIN
    Visitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SelectAdvancedRTSLayerVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_selectedRTSLayersPlayerGameInput := l_selectedRTSLayersPlayerGameInput;
END SelectAdvancedRTSLayerVisitor__init_1__pO;
PROCEDURE SelectAdvancedRTSLayerVisitor__new_1__pO*(l_selectedRTSLayersPlayerGameInput: Object): Object;
  VAR this: SelectAdvancedRTSLayerVisitor;
BEGIN
    SelectAdvancedRTSLayerVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectAdvancedRTSLayerVisitor__init_1__pO(this, l_selectedRTSLayersPlayerGameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectAdvancedRTSLayerVisitor__new_1__pO;
PROCEDURE (VAR this: SelectAdvancedRTSLayerVisitorDesc) m_visit_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
  VAR
    l_selectedLayer: Object;
    l_rtsGameLayer: Object;
    l_assignWaypointsUtil: Object;
    l_list: Object;
    l_currentRTSLayer: Object;
    l_unitLayer: Object;
    l_index: INTEGER;
BEGIN
        l_selectedLayer := jcast_CollidableDestroyableDamageableLayer(l_anyType);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_selectedLayer # CollidableDestroyableDamageableLayer__s_getNullInstance_0__h()) & (jm_getType_0__h__cCollidableDestroyableDamageableLayer(l_selectedLayer) = BuildingLayer__s_getStaticType_0__h())) THEN
            l_rtsGameLayer := jcast_AdvancedRTSGameLayer(l_selectedLayer);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_assignWaypointsUtil := AssignWaypointsUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_list := jm_getSelectedBasicArrayList_0__h__cSelectedRTSLayersPlayerGameInput(this.f_selectedRTSLayersPlayerGameInput);
            IF jr_exc # NIL THEN RETURN NIL END;
            
            
            l_index := (jm_size_0__h__cBasicArrayList(l_list) - 1);
            IF jr_exc # NIL THEN RETURN NIL END;
            WHILE (l_index >= 0) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_currentRTSLayer := jcast_RTSLayer(jm_get_1__hI__cBasicArrayList(l_list, l_index));
                IF jr_exc # NIL THEN RETURN NIL END;
                IF (jm_getType_0__h__cRTSLayer(l_currentRTSLayer) = UnitLayer__s_getStaticType_0__h()) THEN
                    l_unitLayer := jcast_UnitLayer(l_currentRTSLayer);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_setParentLayer_1__hO__cUnitLayer(l_unitLayer, l_rtsGameLayer);
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_set_2__hOO__cAssignWaypointsUtil(l_assignWaypointsUtil, l_unitLayer, l_rtsGameLayer);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index - 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_visit_1__pO_rO;

