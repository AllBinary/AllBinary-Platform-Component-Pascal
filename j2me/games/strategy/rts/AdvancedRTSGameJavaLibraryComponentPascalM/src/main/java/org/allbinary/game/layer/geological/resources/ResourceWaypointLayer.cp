(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geological.resources*)

(*jclass ResourceWaypointLayer extends WaypointLayer*)
TYPE
  ResourceWaypointLayer* = POINTER TO ResourceWaypointLayerDesc;
  ResourceWaypointLayerDesc* = EXTENSIBLE RECORD (WaypointLayerDesc)
  END;
VAR
  ResourceWaypointLayer__sinit: BOOLEAN;
PROCEDURE ResourceWaypointLayer__clinit*();
BEGIN
    IF ResourceWaypointLayer__sinit THEN RETURN END;
    ResourceWaypointLayer__sinit := TRUE;
    WaypointLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ResourceWaypointLayer__clinit;
PROCEDURE ResourceWaypointLayer__initFields*(this: ResourceWaypointLayer);
BEGIN
END ResourceWaypointLayer__initFields;
PROCEDURE ResourceWaypointLayer__init_10__pOOAOTTOOOII*(this: ResourceWaypointLayer; l_remoteInfo: Object; l_parentLayer: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_animationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER);
BEGIN
        WaypointLayer__init_10__hOOAOTTOOOII(this, l_remoteInfo, l_parentLayer, l_groupInterface, l_rootName, l_name, l_animationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
        ResourceWaypointLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ResourceWaypointLayer__init_10__pOOAOTTOOOII;
PROCEDURE ResourceWaypointLayer__new_10__pOOAOTTOOOII*(l_remoteInfo: Object; l_parentLayer: Object; l_groupInterface: JObjArray; l_rootName: Object; l_name: Object; l_animationInterfaceFactoryInterface: Object; l_proceduralAnimationInterfaceFactoryInterface: Object; l_rectangle: Object; l_x: INTEGER; l_y: INTEGER): Object;
  VAR this: ResourceWaypointLayer;
BEGIN
    ResourceWaypointLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResourceWaypointLayer__init_10__pOOAOTTOOOII(this, l_remoteInfo, l_parentLayer, l_groupInterface, l_rootName, l_name, l_animationInterfaceFactoryInterface, l_proceduralAnimationInterfaceFactoryInterface, l_rectangle, l_x, l_y);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResourceWaypointLayer__new_10__pOOAOTTOOOII;
PROCEDURE (VAR this: ResourceWaypointLayerDesc) m_createHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_rtsLayerHudPaintable: Object;
BEGIN
        l_rtsLayerHudPaintable := GeologicalResourceInfoHudPaintableSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setBasicColorP_1__hU__cGeologicalResourceInfoHudPaintable(l_rtsLayerHudPaintable, jm_getForegroundBasicColor_0__h__cAllBinaryGameLayerManager(this.f_allBinaryGameLayerManagerP));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setRtsLayer_1__hO__cGeologicalResourceInfoHudPaintable(l_rtsLayerHudPaintable, this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rtsLayerHudPaintable;
    RETURN NIL;
END m_createHudPaintable_0__p_rO;
PROCEDURE (VAR this: ResourceWaypointLayerDesc) m_getHudPaintable_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_rtsLayerHudPaintable: Object;
BEGIN
        l_rtsLayerHudPaintable := GeologicalResourceInfoHudPaintableSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rtsLayerHudPaintable;
    RETURN NIL;
END m_getHudPaintable_0__p_rO;

