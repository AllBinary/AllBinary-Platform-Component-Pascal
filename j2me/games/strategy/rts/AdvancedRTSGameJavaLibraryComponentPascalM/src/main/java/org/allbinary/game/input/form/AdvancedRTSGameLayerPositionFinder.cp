(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.form*)

(*jclass AdvancedRTSGameLayerPositionFinder extends Object implements LayerPositionFinderInterface*)
TYPE
  AdvancedRTSGameLayerPositionFinder* = POINTER TO AdvancedRTSGameLayerPositionFinderDesc;
  AdvancedRTSGameLayerPositionFinderDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AdvancedRTSGameLayerPositionFinder__sinit: BOOLEAN;
  AdvancedRTSGameLayerPositionFinder__sv_instance*: Object;
PROCEDURE AdvancedRTSGameLayerPositionFinder__sget_instance*(): Object; BEGIN AdvancedRTSGameLayerPositionFinder__clinit(); RETURN AdvancedRTSGameLayerPositionFinder__sv_instance END AdvancedRTSGameLayerPositionFinder__sget_instance;
PROCEDURE AdvancedRTSGameLayerPositionFinder__sset_instance*(v: Object): Object; BEGIN AdvancedRTSGameLayerPositionFinder__clinit(); AdvancedRTSGameLayerPositionFinder__sv_instance := v; RETURN v END AdvancedRTSGameLayerPositionFinder__sset_instance;
PROCEDURE AdvancedRTSGameLayerPositionFinder__clinit*();
BEGIN
    IF AdvancedRTSGameLayerPositionFinder__sinit THEN RETURN END;
    AdvancedRTSGameLayerPositionFinder__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdvancedRTSGameLayerPositionFinder__sv_instance := AdvancedRTSGameLayerPositionFinder__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSGameLayerPositionFinder__clinit;
PROCEDURE AdvancedRTSGameLayerPositionFinder__initFields*(this: AdvancedRTSGameLayerPositionFinder);
BEGIN
END AdvancedRTSGameLayerPositionFinder__initFields;
PROCEDURE AdvancedRTSGameLayerPositionFinder__s_getInstance_0__p*(): Object;
BEGIN
    AdvancedRTSGameLayerPositionFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdvancedRTSGameLayerPositionFinder__sget_instance();
    RETURN NIL;
END AdvancedRTSGameLayerPositionFinder__s_getInstance_0__p;
PROCEDURE AdvancedRTSGameLayerPositionFinder__init_0__p*(this: AdvancedRTSGameLayerPositionFinder);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvancedRTSGameLayerPositionFinder__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvancedRTSGameLayerPositionFinder__init_0__p;
PROCEDURE AdvancedRTSGameLayerPositionFinder__new_0__p*(): Object;
  VAR this: AdvancedRTSGameLayerPositionFinder;
BEGIN
    AdvancedRTSGameLayerPositionFinder__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvancedRTSGameLayerPositionFinder__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvancedRTSGameLayerPositionFinder__new_0__p;
PROCEDURE (VAR this: AdvancedRTSGameLayerPositionFinderDesc) m_getLayerInterface_1__pO_rO*(l_geographicMapCellPosition: Object): Object, EXTENSIBLE;
  VAR
    l_layerInterface: Object;
BEGIN
        l_layerInterface := jm_getLayerInterface_1__hO__cDropCellPositionHistory(DropCellPositionHistory__s_getInstance_0__h(), l_geographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_layerInterface = AllBinaryLayer__sget_NULL_ALLBINARY_LAYER()) THEN
            l_layerInterface := jm_getLayerInterface_1__hO__cWaypointCellPositionHistory(WaypointCellPositionHistory__s_getInstance_0__h(), l_geographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_layerInterface;
    RETURN NIL;
END m_getLayerInterface_1__pO_rO;

