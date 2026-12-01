(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass PacePatrolAI extends BasePatrolAI implements TrackingEventListenerInterface*)
TYPE
  PacePatrolAI* = POINTER TO PacePatrolAIDesc;
  PacePatrolAIDesc* = EXTENSIBLE RECORD (BasePatrolAIDesc)
    f_trackingList*: Object;
    f_firingDistance*: INTEGER;
    f_isFollowLimitedByTerrain*: BOOLEAN;
  END;
VAR
  PacePatrolAI__sinit: BOOLEAN;
PROCEDURE PacePatrolAI__clinit*();
BEGIN
    IF PacePatrolAI__sinit THEN RETURN END;
    PacePatrolAI__sinit := TRUE;
    BasePatrolAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PacePatrolAI__clinit;
PROCEDURE PacePatrolAI__initFields*(this: PacePatrolAI);
BEGIN
    this.f_isFollowLimitedByTerrain := FALSE;
END PacePatrolAI__initFields;
PROCEDURE PacePatrolAI__init_3__pOOO*(this: PacePatrolAI; l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object);
BEGIN
        BasePatrolAI__init_3__hOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        PacePatrolAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jm_addListenerInterface_1__hO__cTrackingEventHandler(TrackingEventHandler__s_getInstance_0__h(), this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_trackingList := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END PacePatrolAI__init_3__pOOO;
PROCEDURE PacePatrolAI__new_3__pOOO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: PacePatrolAI;
BEGIN
    PacePatrolAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PacePatrolAI__init_3__pOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PacePatrolAI__new_3__pOOO;
PROCEDURE (VAR this: PacePatrolAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_direction: Object;
    l_directionFactory: Object;
BEGIN
        PacePatrolAI__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_direction := PacePatrolAI__u_setFiringDirectionForTargetIfInRange_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        l_directionFactory := DirectionFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_direction = jgetf_LEFT__cDirectionFactory(l_directionFactory)) THEN
            IF ((this.f_lastKeyDirection # PacePatrolAI__uget_keyDirection(this.jself)) OR (~this.f_isFollowLimitedByTerrain)) THEN
                PacePatrolAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_LEFT());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(PacePatrolAI__uget_keyDirection(this.jself), Canvas__sget_LEFT());
            IF jr_exc # NIL THEN RETURN END;
            this.f_lastKeyDirection := PacePatrolAI__uget_keyDirection(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(PacePatrolAI__uget_xTotalDistance(this.jself), 0);
            IF jr_exc # NIL THEN RETURN END;
            PacePatrolAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM1());
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_direction = jgetf_RIGHT__cDirectionFactory(l_directionFactory)) THEN
            IF ((this.f_lastKeyDirection # PacePatrolAI__uget_keyDirection(this.jself)) OR (~this.f_isFollowLimitedByTerrain)) THEN
                PacePatrolAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_RIGHT());
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(PacePatrolAI__uget_keyDirection(this.jself), Canvas__sget_RIGHT());
            IF jr_exc # NIL THEN RETURN END;
            this.f_lastKeyDirection := PacePatrolAI__uget_keyDirection(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(PacePatrolAI__uget_xTotalDistance(this.jself), 0);
            IF jr_exc # NIL THEN RETURN END;
            PacePatrolAI__super_processKeyAI_1__hI(this.jself, Canvas__sget_KEY_NUM1());
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            PacePatrolAI__super_processKeyAI_1__hU(this.jself, this.f_keyDirection);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: PacePatrolAIDesc) m_setFiringDirectionForTargetIfInRange_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_directionFactory: Object;
    l_ownerLayerInterface: Object;
    l_direction: Object;
    l_lastTrackingEvent: Object;
    l_lastTrackingLayerInterface: Object;
    l_directionCompositeInterface: Object;
    l_size: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
    l_yDistance: INTEGER;
    l_xDistance: INTEGER;
    l_absXDistance: INTEGER;
    l_absYDistance: INTEGER;
    l_index: INTEGER;
BEGIN
        l_directionFactory := DirectionFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_ownerLayerInterface := PacePatrolAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_direction := jgetf_NOT_BORDERED_WITH__cDirectionFactory(l_directionFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        
        
        
        l_size := jm_size_0__h__cBasicArrayList(this.f_trackingList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_lastTrackingEvent := jcast_TrackingEvent(jm_get_1__hI__cBasicArrayList(this.f_trackingList, 0));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_lastTrackingLayerInterface := jm_getLayerInterface_0__h__cTrackingEvent(l_lastTrackingEvent);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_x := jm_getXP_0__h__cLayerInterface(l_lastTrackingLayerInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_y := jm_getYP_0__h__cLayerInterface(l_lastTrackingLayerInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_yDistance := ((jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface) - l_y) - jm_getHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_xDistance := ((jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) - l_x) - jm_getWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_absXDistance := Math__s_abs_1__hI(l_xDistance);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_absYDistance := Math__s_abs_1__hI(l_yDistance);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_absYDistance <= 100) THEN
                IF (l_absXDistance < jr_idiv(PacePatrolAI__u_getFiringDistance_0__h(this.jself), 2)) THEN
                    l_directionCompositeInterface := jcast_DirectionCompositeInterface(PacePatrolAI__u_getOwnerLayerInterface_0__h(this.jself));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    IF ((l_xDistance < 0) & (jm_getDirection_0__h__cDirectionCompositeInterface(l_directionCompositeInterface) = jgetf_RIGHT__cDirectionFactory(l_directionFactory))) THEN
                        l_direction := jgetf_RIGHT__cDirectionFactory(l_directionFactory);
                        IF jr_exc # NIL THEN RETURN NIL END;
                    ELSIF ((l_xDistance > 0) & (jm_getDirection_0__h__cDirectionCompositeInterface(l_directionCompositeInterface) = jgetf_LEFT__cDirectionFactory(l_directionFactory))) THEN
                        l_direction := jgetf_LEFT__cDirectionFactory(l_directionFactory);
                        IF jr_exc # NIL THEN RETURN NIL END;
                    END;
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_direction;
    RETURN NIL;
END m_setFiringDirectionForTargetIfInRange_0__p_rO;
PROCEDURE (VAR this: PacePatrolAIDesc) m_disable_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_disable_0__p_rV;
PROCEDURE (VAR this: PacePatrolAIDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
        ForcedLogUtil__s_log_2__hTO(jgetf_PERFORMANCE_MESSAGE__cEventStrings(EventStrings__s_getInstance_0__h()), this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_onEvent_1__pO_rV;
PROCEDURE (VAR this: PacePatrolAIDesc) m_onMovement_1__pO_rV*(l_trackingEvent: Object), EXTENSIBLE;
BEGIN
        jm_clear_0__h__cBasicArrayList(this.f_trackingList);
        IF jr_exc # NIL THEN RETURN END;
        jm_add_1__hO__cBasicArrayList(this.f_trackingList, l_trackingEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_onMovement_1__pO_rV;
PROCEDURE (VAR this: PacePatrolAIDesc) m_getFiringDistance_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_firingDistance;
    RETURN 0;
END m_getFiringDistance_0__p_rI;
PROCEDURE (VAR this: PacePatrolAIDesc) m_setFiringDistance_1__pI_rV*(l_firingDistance: INTEGER), EXTENSIBLE;
BEGIN
        this.f_firingDistance := l_firingDistance;
END m_setFiringDistance_1__pI_rV;

