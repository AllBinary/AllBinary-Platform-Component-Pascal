(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ai.path*)

(*jclass BasicAIProcessor extends Object*)
TYPE
  BasicAIProcessor* = POINTER TO BasicAIProcessorDesc;
  BasicAIProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_geographicMapCellHistory*: Object;
    f_geographicMapCellPositionBasicArrayList*: Object;
    f_geographicMapCellPathHistoryInfo*: Object;
    f_basicAI*: Object;
    f_geographicMapDirectionUtil*: Object;
  END;
VAR
  BasicAIProcessor__sinit: BOOLEAN;
PROCEDURE BasicAIProcessor__clinit*();
BEGIN
    IF BasicAIProcessor__sinit THEN RETURN END;
    BasicAIProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicAIProcessor__clinit;
PROCEDURE BasicAIProcessor__initFields*(this: BasicAIProcessor);
BEGIN
    this.f_geographicMapDirectionUtil := GeographicMapDirectionUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicAIProcessor__initFields;
PROCEDURE BasicAIProcessor__init_6__pTOOOOI*(this: BasicAIProcessor; l_name: Object; l_geographicMapCellHistory: Object; l_geographicMapCellPathHistoryInfo: Object; l_chosenPathList: Object; l_angleInfo: Object; l_seed: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicAIProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_geographicMapCellHistory := l_geographicMapCellHistory;
        this.f_geographicMapCellPositionBasicArrayList := l_chosenPathList;
        this.f_geographicMapCellPathHistoryInfo := l_geographicMapCellPathHistoryInfo;
        BasicAIProcessor__u_setName_1__hT(this, l_name);
        IF jr_exc # NIL THEN RETURN END;
        BasicAIProcessor__u_setNewPath_2__hOO(this, l_geographicMapCellHistory, l_chosenPathList);
        IF jr_exc # NIL THEN RETURN END;
        this.f_basicAI := BasicDirectionAIHelper__new_2__hTO(BasicAIProcessor__u_getName_0__h(this), l_angleInfo);
        IF jr_exc # NIL THEN RETURN END;
END BasicAIProcessor__init_6__pTOOOOI;
PROCEDURE BasicAIProcessor__new_6__pTOOOOI*(l_name: Object; l_geographicMapCellHistory: Object; l_geographicMapCellPathHistoryInfo: Object; l_chosenPathList: Object; l_angleInfo: Object; l_seed: INTEGER): Object;
  VAR this: BasicAIProcessor;
BEGIN
    BasicAIProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicAIProcessor__init_6__pTOOOOI(this, l_name, l_geographicMapCellHistory, l_geographicMapCellPathHistoryInfo, l_chosenPathList, l_angleInfo, l_seed);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicAIProcessor__new_6__pTOOOOI;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_setNewPath_2__pOO_rV*(l_geographicMapCellHistory: Object; l_chosenPathList: Object), EXTENSIBLE;
BEGIN
        BasicAIProcessor__u_setGeographicMapCellHistory_1__hO(this.jself, l_geographicMapCellHistory);
        IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapCellPositionBasicArrayList := l_chosenPathList;
        BasicAIProcessor__u_init_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setNewPath_2__pOO_rV;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_geographicMapCellPathHistoryInfo := GeographicMapCellPathHistoryInfo__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setPreviousOnPathGeographicMapCellPosition_1__hO__cGeographicMapCellPathHistoryInfo(this.f_geographicMapCellPathHistoryInfo, jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(this.f_geographicMapCellPositionBasicArrayList, (jm_size_0__h__cBasicArrayList(this.f_geographicMapCellPositionBasicArrayList) - 1))));
        IF jr_exc # NIL THEN RETURN END;
        jm_setNextOnPathGeographicMapCellPosition_1__hO__cGeographicMapCellPathHistoryInfo(this.f_geographicMapCellPathHistoryInfo, jcast_GeographicMapCellPosition(jm_get_1__hI__cBasicArrayList(this.f_geographicMapCellPositionBasicArrayList, (jm_size_0__h__cBasicArrayList(this.f_geographicMapCellPositionBasicArrayList) - 1))));
        IF jr_exc # NIL THEN RETURN END;
        BasicAIProcessor__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_goTowardNextChosenOnPathPosition_1__pO_rI*(l_currentGeographicMapCellPosition: Object): INTEGER, EXTENSIBLE;
  VAR
    l_keyDirection: INTEGER;
    l_goToGeographicMapCellPosition: Object;
    l_geographicMapDirectionData: Object;
BEGIN
        l_keyDirection := (-1);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_goToGeographicMapCellPosition := jm_getNextChosenOnPathGeographicMapCellPosition_0__h__cGeographicMapCellPathHistoryInfo(this.f_geographicMapCellPathHistoryInfo);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_geographicMapDirectionData := jm_getDirectionFromCellPositionToAdjacentCellPosition_2__hOO__cGeographicMapDirectionUtil(this.f_geographicMapDirectionUtil, l_currentGeographicMapCellPosition, l_goToGeographicMapCellPosition);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_geographicMapDirectionData = jgetf_NOT_BORDERED_WITH__cDirectionFactory(DirectionFactory__s_getInstance_0__h())) THEN
            l_geographicMapDirectionData := jm_getDirectionFromCellPositionToCellPosition_2__hOO__cGeographicMapDirectionUtil(this.f_geographicMapDirectionUtil, l_currentGeographicMapCellPosition, l_goToGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        l_keyDirection := jm_getAIKeyPressedFromDirection_1__hO__cBasicDirectionAIHelper(this.f_basicAI, l_geographicMapDirectionData);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_keyDirection;
    RETURN 0;
END m_goTowardNextChosenOnPathPosition_1__pO_rI;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_update_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_setNextUnvisitedOnPathGeographicMapCellPosition_1__hO__cGeographicMapCellPathHistoryInfo(this.f_geographicMapCellPathHistoryInfo, jm_getFirstUnvisited_0__h__cGeographicMapCellHistory(BasicAIProcessor__u_getGeographicMapCellHistory_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        jm_setNextChosenOnPathGeographicMapCellPosition_1__hO__cGeographicMapCellPathHistoryInfo(this.f_geographicMapCellPathHistoryInfo, jm_getNextUnvisitedOnPathGeographicMapCellPosition_0__h__cGeographicMapCellPathHistoryInfo(this.f_geographicMapCellPathHistoryInfo));
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_processAI_2__pOO_rI*(l_myManager: Object; l_currentGeographicMapCellPosition: Object): INTEGER, EXTENSIBLE;
  VAR
    l_keyDirection: INTEGER;
BEGIN
        l_keyDirection := (-1);
        IF jr_exc # NIL THEN RETURN 0 END;
        IF jm_contains_1__hO__cBasicArrayList(this.f_geographicMapCellPositionBasicArrayList, l_currentGeographicMapCellPosition) THEN
            BasicAIProcessor__u_update_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN 0 END;
            l_keyDirection := BasicAIProcessor__u_goTowardNextChosenOnPathPosition_1__hO(this.jself, l_currentGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN 0 END;
            jm_setPreviousOnPathGeographicMapCellPosition_1__hO__cGeographicMapCellPathHistoryInfo(this.f_geographicMapCellPathHistoryInfo, l_currentGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN 0 END;
        ELSE
            l_keyDirection := BasicAIProcessor__u_goTowardNextChosenOnPathPosition_1__hO(this.jself, l_currentGeographicMapCellPosition);
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_keyDirection;
    RETURN 0;
END m_processAI_2__pOO_rI;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_getGeographicMapCellPathHistoryInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_geographicMapCellPathHistoryInfo;
    RETURN NIL;
END m_getGeographicMapCellPathHistoryInfo_0__p_rO;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_setGeographicMapCellPathHistoryInfo_1__pO_rV*(l_geographicMapCellPathHistoryInfo: Object), EXTENSIBLE;
BEGIN
        this.f_geographicMapCellPathHistoryInfo := l_geographicMapCellPathHistoryInfo;
END m_setGeographicMapCellPathHistoryInfo_1__pO_rV;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_getGeographicMapCellHistory_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_geographicMapCellHistory;
    RETURN NIL;
END m_getGeographicMapCellHistory_0__p_rO;
PROCEDURE (VAR this: BasicAIProcessorDesc) m_setGeographicMapCellHistory_1__pO_rV*(l_geographicMapCellHistory: Object), EXTENSIBLE;
BEGIN
        this.f_geographicMapCellHistory := l_geographicMapCellHistory;
END m_setGeographicMapCellHistory_1__pO_rV;

