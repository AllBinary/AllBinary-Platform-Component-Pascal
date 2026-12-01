(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AllBinaryGameLayerManager extends AllBinaryLayerManager*)
TYPE
  AllBinaryGameLayerManager* = POINTER TO AllBinaryGameLayerManagerDesc;
  AllBinaryGameLayerManagerDesc* = EXTENSIBLE RECORD (AllBinaryLayerManagerDesc)
    f_backgroundBasicColor*: Object;
    f_foregroundBasicColor*: Object;
    f_gameInfo*: Object;
    f_playerGameInputCompositeInterface*: Object;
  END;
VAR
  AllBinaryGameLayerManager__sinit: BOOLEAN;
  AllBinaryGameLayerManager__sv_NULL_ALLBINARY_LAYER_MANAGER*: Object;
  AllBinaryGameLayerManager__sv_ID*: Object;
PROCEDURE AllBinaryGameLayerManager__sget_NULL_ALLBINARY_LAYER_MANAGER*(): Object; BEGIN AllBinaryGameLayerManager__clinit(); RETURN AllBinaryGameLayerManager__sv_NULL_ALLBINARY_LAYER_MANAGER END AllBinaryGameLayerManager__sget_NULL_ALLBINARY_LAYER_MANAGER;
PROCEDURE AllBinaryGameLayerManager__sset_NULL_ALLBINARY_LAYER_MANAGER*(v: Object): Object; BEGIN AllBinaryGameLayerManager__clinit(); AllBinaryGameLayerManager__sv_NULL_ALLBINARY_LAYER_MANAGER := v; RETURN v END AllBinaryGameLayerManager__sset_NULL_ALLBINARY_LAYER_MANAGER;
PROCEDURE AllBinaryGameLayerManager__sget_ID*(): Object; BEGIN AllBinaryGameLayerManager__clinit(); RETURN AllBinaryGameLayerManager__sv_ID END AllBinaryGameLayerManager__sget_ID;
PROCEDURE AllBinaryGameLayerManager__sset_ID*(v: Object): Object; BEGIN AllBinaryGameLayerManager__clinit(); AllBinaryGameLayerManager__sv_ID := v; RETURN v END AllBinaryGameLayerManager__sset_ID;
PROCEDURE AllBinaryGameLayerManager__clinit*();
BEGIN
    IF AllBinaryGameLayerManager__sinit THEN RETURN END;
    AllBinaryGameLayerManager__sinit := TRUE;
    AllBinaryLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryGameLayerManager__sv_NULL_ALLBINARY_LAYER_MANAGER := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryGameLayerManager__sv_ID := jm_getAt_1__hI__cSmallIntegerSingletonFactory(SmallIntegerSingletonFactory__s_getInstance_0__h(), 22);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryGameLayerManager__clinit;
PROCEDURE AllBinaryGameLayerManager__initFields*(this: AllBinaryGameLayerManager);
BEGIN
    this.f_playerGameInputCompositeInterface := NullPlayerGameInputComposite__sget_NULL_PLAYER_GAME_INPUT_COMPOSITE();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryGameLayerManager__initFields;
PROCEDURE AllBinaryGameLayerManager__s_getNullInstance_0__p*(): Object;
BEGIN
    AllBinaryGameLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (AllBinaryGameLayerManager__sget_NULL_ALLBINARY_LAYER_MANAGER() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(AllBinaryGameLayerManager__sget_NULL_ALLBINARY_LAYER_MANAGER(), AllBinaryGameLayerManager__new_3__hOOO(jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), GameInfo__sget_NONE()));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_AllBinaryGameLayerManager(AllBinaryGameLayerManager__sget_NULL_ALLBINARY_LAYER_MANAGER());
    RETURN NIL;
END AllBinaryGameLayerManager__s_getNullInstance_0__p;
PROCEDURE AllBinaryGameLayerManager__init_3__pOOO*(this: AllBinaryGameLayerManager; l_backgroundBasicColor: Object; l_foregroundBasicColor: Object; l_gameInfo: Object);
  VAR
    l_itemColorFactory: Object;
BEGIN
    AllBinaryLayerManager__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryGameLayerManager__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_backgroundBasicColor := l_backgroundBasicColor;
        this.f_foregroundBasicColor := l_foregroundBasicColor;
        l_itemColorFactory := ItemColorFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_INVERT_PAINT__cItemColorFactory(l_itemColorFactory), jm_intValue_0__h__cBasicColor(this.f_backgroundBasicColor));
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_PAINT__cItemColorFactory(l_itemColorFactory), jm_intValue_0__h__cBasicColor(this.f_foregroundBasicColor));
        IF jr_exc # NIL THEN RETURN END;
        this.f_gameInfo := l_gameInfo;
END AllBinaryGameLayerManager__init_3__pOOO;
PROCEDURE AllBinaryGameLayerManager__new_3__pOOO*(l_backgroundBasicColor: Object; l_foregroundBasicColor: Object; l_gameInfo: Object): Object;
  VAR this: AllBinaryGameLayerManager;
BEGIN
    AllBinaryGameLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryGameLayerManager__init_3__pOOO(this, l_backgroundBasicColor, l_foregroundBasicColor, l_gameInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryGameLayerManager__new_3__pOOO;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_getLayerManager_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.jself;
    RETURN NIL;
END m_getLayerManager_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_getBackgroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_backgroundBasicColor;
    RETURN NIL;
END m_getBackgroundBasicColor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_setBackgroundBasicColor_1__pO_rV*(l_backgroundBasicColor: Object), EXTENSIBLE;
BEGIN
        this.f_backgroundBasicColor := l_backgroundBasicColor;
        jr_setget(jgetf_INVERT_PAINT__cItemColorFactory(ItemColorFactory__s_getInstance_0__h()), jm_intValue_0__h__cBasicColor(this.f_backgroundBasicColor));
        IF jr_exc # NIL THEN RETURN END;
END m_setBackgroundBasicColor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_getForegroundBasicColor_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_foregroundBasicColor;
    RETURN NIL;
END m_getForegroundBasicColor_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_setForegroundBasicColor_1__pO_rV*(l_foregroundBasicColor: Object), EXTENSIBLE;
BEGIN
        this.f_foregroundBasicColor := l_foregroundBasicColor;
        jr_setget(jgetf_PAINT__cItemColorFactory(ItemColorFactory__s_getInstance_0__h()), jm_intValue_0__h__cBasicColor(this.f_foregroundBasicColor));
        IF jr_exc # NIL THEN RETURN END;
END m_setForegroundBasicColor_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_getGameInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameInfo;
    RETURN NIL;
END m_getGameInfo_0__p_rO;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_setGameInfo_1__pO_rV*(l_gameInfo: Object), EXTENSIBLE;
BEGIN
        this.f_gameInfo := l_gameInfo;
END m_setGameInfo_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_setLayerProcessorList_1__pO_rV*(l_list: Object), EXTENSIBLE;
  VAR
    l_layerProcessorInterfaceArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_layerProcessorInterfaceArray := jr_newObjArray(jm_size_0__h__cBasicArrayList(l_list));
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_layerProcessorInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_layerProcessorInterfaceArray.a[l_index] := jcast_LayerProcessor(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(l_list), l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        AllBinaryGameLayerManager__u_setLayerProcessorArray_1__hAO(this.jself, l_layerProcessorInterfaceArray);
        IF jr_exc # NIL THEN RETURN END;
END m_setLayerProcessorList_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_setPlayerGameInputCompositeInterface_1__pO_rV*(l_playerGameInputCompositeInterface: Object), EXTENSIBLE;
BEGIN
        this.f_playerGameInputCompositeInterface := l_playerGameInputCompositeInterface;
END m_setPlayerGameInputCompositeInterface_1__pO_rV;
PROCEDURE (VAR this: AllBinaryGameLayerManagerDesc) m_getPlayerGameInputCompositeInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_playerGameInputCompositeInterface;
    RETURN NIL;
END m_getPlayerGameInputCompositeInterface_0__p_rO;

