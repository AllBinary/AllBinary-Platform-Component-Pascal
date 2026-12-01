(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.waypoint*)

(*jclass VisualWaypointLayer extends WaypointLayer*)
TYPE
  VisualWaypointLayer* = POINTER TO VisualWaypointLayerDesc;
  VisualWaypointLayerDesc* = EXTENSIBLE RECORD (WaypointLayerDesc)
  END;
VAR
  VisualWaypointLayer__sinit: BOOLEAN;
PROCEDURE VisualWaypointLayer__clinit*();
BEGIN
    IF VisualWaypointLayer__sinit THEN RETURN END;
    VisualWaypointLayer__sinit := TRUE;
    WaypointLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VisualWaypointLayer__clinit;
PROCEDURE VisualWaypointLayer__initFields*(this: VisualWaypointLayer);
BEGIN
END VisualWaypointLayer__initFields;
PROCEDURE VisualWaypointLayer__init_10__pOOAOTTOOOII*(this: VisualWaypointLayer; l_remoteInfo: Object; l_parentLayer: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_animationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER);
BEGIN
        WaypointLayer__init_10__hOOAOTTOOOII(this, l_remoteInfo, l_parentLayer, l_groupInterface, l_rootName, l_name, l_animationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        VisualWaypointLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END VisualWaypointLayer__init_10__pOOAOTTOOOII;
PROCEDURE VisualWaypointLayer__new_10__pOOAOTTOOOII*(l_remoteInfo: Object; l_parentLayer: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_animationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER): Object;
  VAR this: VisualWaypointLayer;
BEGIN
    VisualWaypointLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VisualWaypointLayer__init_10__pOOAOTTOOOII(this, l_remoteInfo, l_parentLayer, l_groupInterface, l_rootName, l_name, l_animationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VisualWaypointLayer__new_10__pOOAOTTOOOII;
PROCEDURE (VAR this: VisualWaypointLayerDesc) m_createHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_rtsLayerHudPaintable: Object;
BEGIN
        l_rtsLayerHudPaintable := WaypointInfoHudPaintableSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setBasicColorP_1__hU__cWaypointInfoHudPaintable(l_rtsLayerHudPaintable, jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_allBinaryGameLayerManagerP));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setRtsLayer_1__hO__cWaypointInfoHudPaintable(l_rtsLayerHudPaintable, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rtsLayerHudPaintable;
    RETURN NIL;
END m_createHudPaintable_0__p_rO;
PROCEDURE (VAR this: VisualWaypointLayerDesc) m_getHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_rtsLayerHudPaintable: Object;
BEGIN
        l_rtsLayerHudPaintable := WaypointInfoHudPaintableSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rtsLayerHudPaintable;
    RETURN NIL;
END m_getHudPaintable_0__p_rO;

