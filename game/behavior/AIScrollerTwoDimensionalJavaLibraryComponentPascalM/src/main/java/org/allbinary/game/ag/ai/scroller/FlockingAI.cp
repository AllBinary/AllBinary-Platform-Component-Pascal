(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass FlockingAI extends BasicAI*)
TYPE
  FlockingAI* = POINTER TO FlockingAIDesc;
  FlockingAIDesc* = EXTENSIBLE RECORD (BasicAIDesc)
    f_allowedDistance*: INTEGER;
  END;
VAR
  FlockingAI__sinit: BOOLEAN;
PROCEDURE FlockingAI__clinit*();
BEGIN
    IF FlockingAI__sinit THEN RETURN END;
    FlockingAI__sinit := TRUE;
    BasicAI__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FlockingAI__clinit;
PROCEDURE FlockingAI__initFields*(this: FlockingAI);
BEGIN
END FlockingAI__initFields;
PROCEDURE FlockingAI__init_3__pOOO*(this: FlockingAI; l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object);
  VAR
    l_allowedDistance_j1: Object;
BEGIN
        BasicAI__init_2__hOO(this, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN END;
        FlockingAI__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_allowedDistance_j1 := jcast_Integer(jm_get_1__hO__cABHashtable(l_hashtable, BasePatrolAI__sget_MAX_DISTANCE()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_allowedDistance := jm_intValue_0__h__cInteger(l_allowedDistance_j1);
        IF jr_exc # NIL THEN RETURN END;
END FlockingAI__init_3__pOOO;
PROCEDURE FlockingAI__new_3__pOOO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object;
  VAR this: FlockingAI;
BEGIN
    FlockingAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FlockingAI__init_3__pOOO(this, l_hashtable, l_ownerLayerInterface, l_gameInput);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FlockingAI__new_3__pOOO;
PROCEDURE (VAR this: FlockingAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
  VAR
    l_maxDistance: INTEGER;
    l_farAllbinaryLayer: Object;
    l_groupLayerManagerListener: Object;
    l_list: Object;
    l_size: INTEGER;
    l_allBinaryLayer: Object;
    l_ownerLayerInterface: Object;
    l_distance: INTEGER;
    l_index: INTEGER;
BEGIN
        l_maxDistance := 0;
        l_farAllbinaryLayer := AllBinaryLayer__sget_NULL_ALLBINARY_LAYER();
        IF jr_exc # NIL THEN RETURN END;
        l_groupLayerManagerListener := GroupLayerManagerListener__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_list := jm_getList_1__hO__cGroupLayerManagerListener(l_groupLayerManagerListener, jgetf_ENEMY__cBasicGroupFactory(BasicGroupFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_list);
        IF jr_exc # NIL THEN RETURN END;
        
        
        l_index := 0;
        LOOP
            IF ~((l_index < l_size)) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN END;
            l_allBinaryLayer := jcast_AllBinaryLayer(jm_get_1__hI__cBasicArrayList(l_list, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getType_0__h__cAllBinaryLayer(l_allBinaryLayer) # WeaponLayer__s_getStaticType_0__h()) THEN
                l_distance := FlockingAI__u_getXYDistance_1__hO(this.jself, l_allBinaryLayer);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_distance > l_maxDistance) THEN
                    l_maxDistance := l_distance;
                    l_farAllbinaryLayer := l_allBinaryLayer;
                    IF (l_distance > this.f_allowedDistance) THEN
                        EXIT;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF (l_maxDistance > this.f_allowedDistance) THEN
            IF (l_farAllbinaryLayer # AllBinaryLayer__sget_NULL_ALLBINARY_LAYER()) THEN
                l_ownerLayerInterface := FlockingAI__u_getOwnerLayerInterface_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_getXP_0__h__cAllBinaryLayer(l_farAllbinaryLayer) < jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface)) THEN
                    FlockingAI__u_processKeyAI_1__hI(this.jself, Canvas__sget_LEFT());
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_getXP_0__h__cAllBinaryLayer(l_farAllbinaryLayer) > jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface)) THEN
                    FlockingAI__u_processKeyAI_1__hI(this.jself, Canvas__sget_RIGHT());
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_getYP_0__h__cAllBinaryLayer(l_farAllbinaryLayer) > jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface)) THEN
                    FlockingAI__u_processKeyAI_1__hI(this.jself, Canvas__sget_UP());
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_getYP_0__h__cAllBinaryLayer(l_farAllbinaryLayer) < jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface)) THEN
                    FlockingAI__u_processKeyAI_1__hI(this.jself, Canvas__sget_DOWN());
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: FlockingAIDesc) m_getXYDistance_1__pO_rI*(l_allBinaryLayer: Object): INTEGER, EXTENSIBLE;
  VAR
    l_ownerLayerInterface: Object;
    l_xTotalDistance: INTEGER;
    l_yTotalDistance: INTEGER;
    l_mathUtil: Object;
    l_totalDistance: INTEGER;
BEGIN
        l_ownerLayerInterface := FlockingAI__u_getOwnerLayerInterface_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_xTotalDistance := (((jm_getXP_0__h__cAllBinaryLayer(l_allBinaryLayer) + jm_getHalfWidth_0__h__cAllBinaryLayer(l_allBinaryLayer))) - ((jm_getXP_0__h__cAllBinaryLayer(l_ownerLayerInterface) + jm_getHalfWidth_0__h__cAllBinaryLayer(l_ownerLayerInterface))));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_yTotalDistance := (((jm_getYP_0__h__cAllBinaryLayer(l_allBinaryLayer) + jm_getHalfHeight_0__h__cAllBinaryLayer(l_allBinaryLayer))) - ((jm_getYP_0__h__cAllBinaryLayer(l_ownerLayerInterface) + jm_getHalfHeight_0__h__cAllBinaryLayer(l_ownerLayerInterface))));
        IF jr_exc # NIL THEN RETURN 0 END;
        l_mathUtil := MathUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        l_totalDistance := (jm_abs_1__hI__cMathUtil(l_mathUtil, l_xTotalDistance) + jm_abs_1__hI__cMathUtil(l_mathUtil, l_yTotalDistance));
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_totalDistance;
    RETURN 0;
END m_getXYDistance_1__pO_rI;

