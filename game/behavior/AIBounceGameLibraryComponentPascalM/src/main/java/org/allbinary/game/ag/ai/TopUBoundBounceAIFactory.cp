(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass TopUBoundBounceAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  TopUBoundBounceAIFactory* = POINTER TO TopUBoundBounceAIFactoryDesc;
  TopUBoundBounceAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TopUBoundBounceAIFactory__sinit: BOOLEAN;
PROCEDURE TopUBoundBounceAIFactory__clinit*();
BEGIN
    IF TopUBoundBounceAIFactory__sinit THEN RETURN END;
    TopUBoundBounceAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TopUBoundBounceAIFactory__clinit;
PROCEDURE TopUBoundBounceAIFactory__initFields*(this: TopUBoundBounceAIFactory);
BEGIN
END TopUBoundBounceAIFactory__initFields;
PROCEDURE TopUBoundBounceAIFactory__init_0__p*(this: TopUBoundBounceAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TopUBoundBounceAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TopUBoundBounceAIFactory__init_0__p;
PROCEDURE TopUBoundBounceAIFactory__new_0__p*(): Object;
  VAR this: TopUBoundBounceAIFactory;
BEGIN
    TopUBoundBounceAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TopUBoundBounceAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TopUBoundBounceAIFactory__new_0__p;
PROCEDURE (VAR this: TopUBoundBounceAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
  VAR
    l_velocityInterfaceCompositeInterface: Object;
    l_velocityInterface: Object;
    l_maxDistancePerTick: INTEGER;
    l_halfWidth: INTEGER;
    l_halfHeight: INTEGER;
    l_point: Object;
    l_displayInfo: Object;
    l_rectangle: Object;
BEGIN
        l_velocityInterfaceCompositeInterface := jcast_VelocityInterfaceCompositeInterface(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_velocityInterface := jcast_VelocityInterface(jm_getVelocityProperties_0__h__cVelocityInterfaceCompositeInterface(l_velocityInterfaceCompositeInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_maxDistancePerTick := (jr_ishr(jm_getMaxForwardVelocity_0__h__cVelocityInterface(l_velocityInterface), jm_getScaledFactor_0__h(jm_getVelocityXBasicDecimalP_0__h__cVelocityInterface(l_velocityInterface))));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_halfWidth := (((jm_getWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface) * 2) + l_maxDistancePerTick) + 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_halfHeight := (((jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface) * 2) + l_maxDistancePerTick) + 1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_point := jm_createXY_2__hII__cPointFactory(PointFactory__s_getInstance_0__h(), l_halfWidth, (l_halfHeight + 60));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rectangle := Rectangle__new_3__hOII(l_point, (((jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - l_halfWidth) - jm_getX_0__h__cGPoint(l_point))), (((jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - l_halfHeight) - jm_getY_0__h__cGPoint(l_point))));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BoundBounceAI__new_4__hOOOO(l_ownerLayerInterface, l_gameInput, TopULayerBounds__new_1__hO(l_rectangle), ReverseVelocityBoundsVisitor__new_1__hO(l_ownerLayerInterface));
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

