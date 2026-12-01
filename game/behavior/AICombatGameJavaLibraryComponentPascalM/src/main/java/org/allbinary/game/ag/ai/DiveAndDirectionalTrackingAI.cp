(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass DiveAndDirectionalTrackingAI extends BasicAI implements TrackingEventListenerInterface DestroyedEventListenerInterface*)
TYPE
  DiveAndDirectionalTrackingAI* = POINTER TO DiveAndDirectionalTrackingAIDesc;
  DiveAndDirectionalTrackingAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_mathUtil*: Object;
    f_directionFactory*: Object;
    f_gameTickTimeDelayHelper*: Object;
    f_timeDelayHelper*: Object;
    f_list*: Object;
    f_directionalInterface*: Object;
    f_velocityInterface*: Object;
    f_directionToKeyMap*: JIntArray;
    f_initialDropped*: BOOLEAN;
    f_diveP*: BOOLEAN;
    f_directionOfTarget*: Object;
    f_MIN_DISTANCE*: INTEGER;
    f_lastTrackingLayerInterface*: Object;
    f_artificialIntelligenceInterface*: Object;
    f_aiVistor*: Object;
    f_lastDirection*: Object;
  END;
VAR
  DiveAndDirectionalTrackingAI__sinit: BOOLEAN;
PROCEDURE DiveAndDirectionalTrackingAI__clinit*();
BEGIN
    IF DiveAndDirectionalTrackingAI__sinit THEN RETURN END;
    DiveAndDirectionalTrackingAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DiveAndDirectionalTrackingAI__clinit;
PROCEDURE DiveAndDirectionalTrackingAI__initFields*(this: DiveAndDirectionalTrackingAI);
BEGIN
    this.f_mathUtil := MathUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directionFactory := DirectionFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(500);
    IF jr_exc # NIL THEN RETURN END;
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directionToKeyMap := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(4), 0, Canvas__sget_LEFT()), 1, Canvas__sget_DOWN()), 2, Canvas__sget_UP()), 3, Canvas__sget_RIGHT());
    IF jr_exc # NIL THEN RETURN END;
    this.f_directionOfTarget := Direction__s_getInstance_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIN_DISTANCE := 40;
    this.f_lastTrackingLayerInterface := AllBinaryLayer__sget_NULL_ALLBINARY_LAYER();
    IF jr_exc # NIL THEN RETURN END;
    this.f_lastDirection := jgetf_NO_DIRECTION__cDirectionFactory(DirectionFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END DiveAndDirectionalTrackingAI__initFields;
PROCEDURE DiveAndDirectionalTrackingAI__init_4__pOOOO*(this: DiveAndDirectionalTrackingAI; l_ownerLayerInterface: Object; l_artificialIntelligenceInterface: Object; l_gameInput: Object; l_visitor: Object);
  VAR
    l_directionalCompositeInterface: Object;
    l_velocityInterfaceCompositeInterface: Object;
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        DiveAndDirectionalTrackingAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_aiVistor := l_visitor;
        this.f_artificialIntelligenceInterface := l_artificialIntelligenceInterface;
        l_directionalCompositeInterface := jcast_DirectionalCompositeInterface(DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_directionalInterface := jm_getDirectionalInterface_0__h__cDirectionalCompositeInterface(l_directionalCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_velocityInterfaceCompositeInterface := jcast_VelocityInterfaceCompositeInterface(DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_velocityInterface := jm_getVelocityProperties_0__h__cVelocityInterfaceCompositeInterface(l_velocityInterfaceCompositeInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cDestroyedEventHandler(DestroyedEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
        DiveAndDirectionalTrackingAI__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END DiveAndDirectionalTrackingAI__init_4__pOOOO;
PROCEDURE DiveAndDirectionalTrackingAI__new_4__pOOOO*(l_ownerLayerInterface: Object; l_artificialIntelligenceInterface: Object; l_gameInput: Object; l_visitor: Object): Object;
  VAR this: DiveAndDirectionalTrackingAI;
BEGIN
    DiveAndDirectionalTrackingAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DiveAndDirectionalTrackingAI__init_4__pOOOO(this, l_ownerLayerInterface, l_artificialIntelligenceInterface, l_gameInput, l_visitor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DiveAndDirectionalTrackingAI__new_4__pOOOO;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        IF DiveAndDirectionalTrackingAI__u_isBeyondTarget_0__h(this.jself) THEN
            DiveAndDirectionalTrackingAI__u_init_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_zero_0__h__cBasicVelocityProperties(this.f_velocityInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (~this.f_diveP) THEN
            DiveAndDirectionalTrackingAI__u_target_1__hO(this.jself, l_allBinaryLayerManager);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            DiveAndDirectionalTrackingAI__u_dive_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            DiveAndDirectionalTrackingAI__u_attack_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_clear_0__h__cBasicArrayList(this.f_list);
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_diveP := FALSE;
        this.f_directionOfTarget := jgetf_NOT_BORDERED_WITH__cDirectionFactory(DirectionFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_target_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_lastTrackingEvent: Object;
    l_layerInterface: Object;
    l_ownerLayerInterface: Object;
    l_groupArray: JObjArray;
    l_ownerGroupArray: JObjArray;
    l_x: INTEGER;
    l_y: INTEGER;
    l_yDistance: INTEGER;
    l_xDistance: INTEGER;
    l_directionFactory: Object;
BEGIN
        IF (jm_size_0__h__cBasicArrayList(this.f_list) = 0) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_lastTrackingEvent := jcast_TrackingEvent(jm_removeAt_1__hI__cBasicArrayList(this.f_list, 0));
        IF jr_exc # NIL THEN RETURN END;
        this.f_lastTrackingLayerInterface := jm_getLayerInterface_0__h__cTrackingEvent(l_lastTrackingEvent);
        IF jr_exc # NIL THEN RETURN END;
        l_layerInterface := this.f_lastTrackingLayerInterface;
        l_ownerLayerInterface := DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_groupArray := jm_getGroupInterface_0__h__cAllBinaryLayer(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_ownerGroupArray := jm_getGroupInterface_0__h__cAllBinaryLayer(l_ownerLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_groupArray = l_ownerGroupArray) THEN
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_x := jm_getXP_0__h__cAllBinaryLayer(this.f_lastTrackingLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_y := jm_getYP_0__h__cAllBinaryLayer(this.f_lastTrackingLayerInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_yDistance := ((jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface) - l_y) - jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_xDistance := ((jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) - l_x) - jm_getWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface));
        IF jr_exc # NIL THEN RETURN END;
        l_directionFactory := DirectionFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_abs_1__hI__cMathUtil(this.f_mathUtil, l_yDistance) > jm_abs_1__hI__cMathUtil(this.f_mathUtil, l_xDistance)) THEN
            IF (l_yDistance > this.f_MIN_DISTANCE) THEN
                this.f_directionOfTarget := jgetf_UP__cDirectionFactory(l_directionFactory);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_yDistance < (-this.f_MIN_DISTANCE)) THEN
                this.f_directionOfTarget := jgetf_DOWN__cDirectionFactory(l_directionFactory);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            IF (l_xDistance > this.f_MIN_DISTANCE) THEN
                this.f_directionOfTarget := jgetf_LEFT__cDirectionFactory(l_directionFactory);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (l_xDistance < (-this.f_MIN_DISTANCE)) THEN
                this.f_directionOfTarget := jgetf_RIGHT__cDirectionFactory(l_directionFactory);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((~this.f_initialDropped) & (this.f_directionOfTarget # jgetf_NOT_BORDERED_WITH__cDirectionFactory(l_directionFactory))) THEN
            DiveAndDirectionalTrackingAI__u_drop_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_initialDropped THEN
            IF ((this.f_directionOfTarget = jgetf_UP__cDirectionFactory(l_directionFactory)) OR (this.f_directionOfTarget = jgetf_DOWN__cDirectionFactory(l_directionFactory))) THEN
                DiveAndDirectionalTrackingAI__u_verticalTargeting_1__hI(this.jself, l_x);
                IF jr_exc # NIL THEN RETURN END;
            ELSIF ((this.f_directionOfTarget = jgetf_LEFT__cDirectionFactory(l_directionFactory)) OR (this.f_directionOfTarget = jgetf_RIGHT__cDirectionFactory(l_directionFactory))) THEN
                DiveAndDirectionalTrackingAI__u_horizontalTargeting_1__hI(this.jself, l_y);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jm_processAI_1__hO__cArtificialIntelligenceInterface(this.f_artificialIntelligenceInterface, l_allBinaryLayerManager);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_target_1__pO_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_verticalTargeting_1__pI_rV*(l_x: INTEGER), EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
BEGIN
        l_ownerLayerInterface := DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) < l_x) THEN
            DiveAndDirectionalTrackingAI__u_moveRight_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) > l_x) THEN
            DiveAndDirectionalTrackingAI__u_moveLeft_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) > (l_x - 3)) & (jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) < (l_x + 3))) THEN
            DiveAndDirectionalTrackingAI__u_setDive_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_verticalTargeting_1__pI_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_horizontalTargeting_1__pI_rV*(l_y: INTEGER), EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
BEGIN
        l_ownerLayerInterface := DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface) < l_y) THEN
            DiveAndDirectionalTrackingAI__u_moveDown_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface) > l_y) THEN
            DiveAndDirectionalTrackingAI__u_moveUp_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF ((jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface) > (l_y - 3)) & (jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface) < (l_y + 3))) THEN
            DiveAndDirectionalTrackingAI__u_setDive_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_horizontalTargeting_1__pI_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_setDive_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_diveP := TRUE;
        jm_zero_0__h__cBasicVelocityProperties(this.f_velocityInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_removeListener_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setDive_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_moveRight_0__p_rV*(), EXTENSIBLE;
BEGIN
        DiveAndDirectionalTrackingAI__u_setLastDirection_1__hO(this.jself, jgetf_RIGHT__cDirectionFactory(this.f_directionFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrameByDirection_1__hO__cDirectionalInterface(this.f_directionalInterface, this.f_lastDirection);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cVisitor(this.f_aiVistor, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_moveRight_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_moveLeft_0__p_rV*(), EXTENSIBLE;
BEGIN
        DiveAndDirectionalTrackingAI__u_setLastDirection_1__hO(this.jself, jgetf_LEFT__cDirectionFactory(this.f_directionFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrameByDirection_1__hO__cDirectionalInterface(this.f_directionalInterface, this.f_lastDirection);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cVisitor(this.f_aiVistor, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_moveLeft_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_moveDown_0__p_rV*(), EXTENSIBLE;
BEGIN
        DiveAndDirectionalTrackingAI__u_setLastDirection_1__hO(this.jself, jgetf_DOWN__cDirectionFactory(this.f_directionFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrameByDirection_1__hO__cDirectionalInterface(this.f_directionalInterface, this.f_lastDirection);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cVisitor(this.f_aiVistor, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_moveDown_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_moveUp_0__p_rV*(), EXTENSIBLE;
BEGIN
        DiveAndDirectionalTrackingAI__u_setLastDirection_1__hO(this.jself, jgetf_UP__cDirectionFactory(this.f_directionFactory));
        IF jr_exc # NIL THEN RETURN END;
        jm_setFrameByDirection_1__hO__cDirectionalInterface(this.f_directionalInterface, this.f_lastDirection);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cVisitor(this.f_aiVistor, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_moveUp_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_dive_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setFrameByDirection_1__hO__cDirectionalInterface(this.f_directionalInterface, this.f_directionOfTarget);
        IF jr_exc # NIL THEN RETURN END;
        jm_visit_1__hO__cVisitor(this.f_aiVistor, this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_dive_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_attack_0__p_rV*(), EXTENSIBLE;
BEGIN
        DiveAndDirectionalTrackingAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM1());
        IF jr_exc # NIL THEN RETURN END;
END m_attack_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_drop_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
            this.f_initialDropped := TRUE;
            jm_visit_1__hO__cVisitor(this.f_aiVistor, this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_drop_0__p_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_isBeyondTarget_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_directionOfTarget = jgetf_DOWN__cDirectionFactory(this.f_directionFactory)) THEN
            IF (jm_getYP_0__h__cAllBinaryLayer(DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this.jself)) > (jm_getYP_0__h__cAllBinaryLayer(this.f_lastTrackingLayerInterface) + this.f_MIN_DISTANCE)) THEN
                RETURN TRUE;
            ELSE
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (this.f_directionOfTarget = jgetf_UP__cDirectionFactory(this.f_directionFactory)) THEN
            IF (jm_getYP_0__h__cAllBinaryLayer(DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this.jself)) < (jm_getYP_0__h__cAllBinaryLayer(this.f_lastTrackingLayerInterface) + this.f_MIN_DISTANCE)) THEN
                RETURN TRUE;
            ELSE
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (this.f_directionOfTarget = jgetf_RIGHT__cDirectionFactory(this.f_directionFactory)) THEN
            IF (jm_getXP_0__h__cAllBinaryLayer(DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this.jself)) > (jm_getXP_0__h__cAllBinaryLayer(this.f_lastTrackingLayerInterface) + this.f_MIN_DISTANCE)) THEN
                RETURN TRUE;
            ELSE
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSIF (this.f_directionOfTarget = jgetf_LEFT__cDirectionFactory(this.f_directionFactory)) THEN
            IF (jm_getXP_0__h__cAllBinaryLayer(DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this.jself)) < (jm_getXP_0__h__cAllBinaryLayer(this.f_lastTrackingLayerInterface) + this.f_MIN_DISTANCE)) THEN
                RETURN TRUE;
            ELSE
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isBeyondTarget_0__p_rZ;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_onMovement_1__pO_rV*(l_trackingEvent: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_trackingEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onMovement_1__pO_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_onDestroyed_1__pO_rV*(l_destroyedEvent: Object), EXTENSIBLE;
BEGIN
        IF (DiveAndDirectionalTrackingAI__u_getOwnerLayerInterface_0__h(this.jself) = jm_getLayerInterface_0__h__cDestroyedEvent(l_destroyedEvent)) THEN
            jm_removeListener_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jm_removeListener_1__hO__cDestroyedEventHandler(DestroyedEventHandler__s_getInstance_0__h(), this.jself);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onDestroyed_1__pO_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_setLastDirection_1__pO_rV*(l_lastDirection: Object), EXTENSIBLE;
  VAR
    l_value: INTEGER;
BEGIN
        this.f_lastDirection := l_lastDirection;
        l_value := jm_getValue_0__h__cDirection(DiveAndDirectionalTrackingAI__u_getLastDirection_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_value < 4) THEN
            DiveAndDirectionalTrackingAI__super_setLastKey_1__hI(this.jself, this.f_directionToKeyMap.a[l_value]);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setLastDirection_1__pO_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_setLastKey_1__pI_rV*(l_lastKey: INTEGER), EXTENSIBLE;
BEGIN
        DiveAndDirectionalTrackingAI__super_setLastKey_1__hI(this.jself, l_lastKey);
        IF jr_exc # NIL THEN RETURN END;
        IF (DiveAndDirectionalTrackingAI__u_getLastKey_0__h(this.jself) = Canvas__sget_LEFT()) THEN
            this.f_lastDirection := jgetf_LEFT__cDirectionFactory(DirectionFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (DiveAndDirectionalTrackingAI__u_getLastKey_0__h(this.jself) = Canvas__sget_DOWN()) THEN
            this.f_lastDirection := jgetf_DOWN__cDirectionFactory(DirectionFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (DiveAndDirectionalTrackingAI__u_getLastKey_0__h(this.jself) = Canvas__sget_UP()) THEN
            this.f_lastDirection := jgetf_UP__cDirectionFactory(DirectionFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (DiveAndDirectionalTrackingAI__u_getLastKey_0__h(this.jself) = Canvas__sget_RIGHT()) THEN
            this.f_lastDirection := jgetf_RIGHT__cDirectionFactory(DirectionFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setLastKey_1__pI_rV;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_getLastDirection_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_lastDirection;
    RETURN NIL;
END m_getLastDirection_0__p_rO;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAIDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, DiveAndDirectionalTrackingAI__super_toString_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" LastDirection: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), DiveAndDirectionalTrackingAI__u_getLastDirection_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

