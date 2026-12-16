(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass ScrollMapPlayerGameInput extends PlayerGameInput*)
TYPE
  ScrollMapPlayerGameInput* = POINTER TO ScrollMapPlayerGameInputDesc;
  ScrollMapPlayerGameInputDesc* = EXTENSIBLE RECORD (PlayerGameInputDesc)
    f_inputProcessorArray*: JObjArray;
    f_border*: INTEGER;
    f_inputList*: Object;
    f_isSingleKeyProcessing*: BOOLEAN;
    f_geographicMapInterface*: Object;
    f_maxBottom*: INTEGER;
    f_maxRight*: INTEGER;
    f_scrollMapEvent*: Object;
  END;
VAR
  ScrollMapPlayerGameInput__sinit: BOOLEAN;
PROCEDURE ScrollMapPlayerGameInput__clinit*();
BEGIN
    IF ScrollMapPlayerGameInput__sinit THEN RETURN END;
    ScrollMapPlayerGameInput__sinit := TRUE;
    PlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapPlayerGameInput__clinit;
PROCEDURE ScrollMapPlayerGameInput__initFields*(this: ScrollMapPlayerGameInput);
BEGIN
    this.f_inputProcessorArray := jr_newObjArray(jgetf_MAX__cInputFactory(InputFactory__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_border := 150;
    this.f_isSingleKeyProcessing := (jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SINGLE_KEY_REPEAT_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h())) OR jm_isFeature_1__hO__cFeatures(Features__s_getInstance_0__h(), jgetf_SINGLE_KEY_PRESS__cInputFeatureFactory(InputFeatureFactory__s_getInstance_0__h())));
    IF jr_exc # NIL THEN RETURN END;
    this.f_scrollMapEvent := ScrollMapEvent__new_1__hO(this);
    IF jr_exc # NIL THEN RETURN END;
END ScrollMapPlayerGameInput__initFields;
PROCEDURE ScrollMapPlayerGameInput__init_3__pOOI*(this: ScrollMapPlayerGameInput; l_geographicMapInterface: Object; l_list: Object; l_playerInputId: INTEGER);
BEGIN
        PlayerGameInput__init_3__hOOI(this, l_list, BasicArrayListD__new_0__h(), l_playerInputId);
        IF jr_exc # NIL THEN RETURN END;
        ScrollMapPlayerGameInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        ScrollMapPlayerGameInput__u_initInputProcessors_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_geographicMapInterface := l_geographicMapInterface;
        this.f_inputList := l_list;
        ScrollMapPlayerGameInput__u_init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END ScrollMapPlayerGameInput__init_3__pOOI;
PROCEDURE ScrollMapPlayerGameInput__new_3__pOOI*(l_geographicMapInterface: Object; l_list: Object; l_playerInputId: INTEGER): Object;
  VAR this: ScrollMapPlayerGameInput;
BEGIN
    ScrollMapPlayerGameInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScrollMapPlayerGameInput__init_3__pOOI(this, l_geographicMapInterface, l_list, l_playerInputId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScrollMapPlayerGameInput__new_3__pOOI;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_move_2__pII_rV*(l_dx: INTEGER; l_dy: INTEGER), EXTENSIBLE;
  VAR
    l_terrainTiledLayer: Object;
BEGIN
        l_terrainTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        jm_moveDXY_2__hII__cAllBinaryTiledLayer(l_terrainTiledLayer, (-l_dx), (-l_dy));
        IF jr_exc # NIL THEN RETURN END;
        jm_setDxDy_2__hII__cScrollMapEvent(this.f_scrollMapEvent, (-l_dx), (-l_dy));
        IF jr_exc # NIL THEN RETURN END;
        jm_fireEvent_1__hO__cScrollMapEventHandler(ScrollMapEventHandler__s_getInstance_0__h(), this.f_scrollMapEvent);
        IF jr_exc # NIL THEN RETURN END;
END m_move_2__pII_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_maxBottom := ScrollMapPlayerGameInput__u_getSpecialHeight_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_maxRight := ScrollMapPlayerGameInput__u_getSpecialWidth_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_scrollMiddleX_0__p_rV*(), EXTENSIBLE;
  VAR
    l_terrainTiledLayer: Object;
    l_displayInfo: Object;
    l_diffX: INTEGER;
BEGIN
        l_terrainTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        ScrollMapPlayerGameInput__u_move_2__hII(this.jself, (-jm_getXP_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer)), 0);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) < jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            l_diffX := (jr_ishr(((jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer))), 1));
            IF jr_exc # NIL THEN RETURN END;
            ScrollMapPlayerGameInput__u_move_2__hII(this.jself, (-l_diffX), 0);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_diffX := (jr_ishr(((jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo))), 1));
            IF jr_exc # NIL THEN RETURN END;
            ScrollMapPlayerGameInput__u_move_2__hII(this.jself, l_diffX, 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_scrollMiddleX_0__p_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_scrollY_1__pI_rV*(l_anchor: INTEGER), EXTENSIBLE;
  VAR
    l_terrainTiledLayer: Object;
    l_displayInfo: Object;
    l_diffY: INTEGER;
BEGIN
        l_terrainTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (l_anchor = Graphics__sget_TOP()) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Top"), this.jself, jr_str("scrollY"));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_anchor = Graphics__sget_BOTTOM()) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Bottom"), this.jself, jr_str("scrollY"));
            IF jr_exc # NIL THEN RETURN END;
            l_diffY := ((jm_getHeight_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo)));
            IF jr_exc # NIL THEN RETURN END;
            ScrollMapPlayerGameInput__u_move_2__hII(this.jself, 0, l_diffY);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_anchor = Graphics__sget_VCENTER()) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Center"), this.jself, jr_str("scrollY"));
            IF jr_exc # NIL THEN RETURN END;
            l_diffY := jr_idiv(((jm_getHeight_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo))), 2);
            IF jr_exc # NIL THEN RETURN END;
            ScrollMapPlayerGameInput__u_move_2__hII(this.jself, 0, l_diffY);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("No Such Anchor Supported")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_scrollY_1__pI_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_up_0__p_rV*(), EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        l_y := (jm_getYP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface)) - 10);
        IF jr_exc # NIL THEN RETURN END;
        IF ScrollMapPlayerGameInput__u_keepOnMapMinY_1__hI(this.jself, l_y) THEN
            ScrollMapPlayerGameInput__u_move_2__hII(this.jself, 0, (-10));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_up_0__p_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_down_0__p_rV*(), EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        l_y := ((-jm_getYP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface))) + 10);
        IF jr_exc # NIL THEN RETURN END;
        IF ScrollMapPlayerGameInput__u_keepOnMapMaxY_1__hI(this.jself, l_y) THEN
            ScrollMapPlayerGameInput__u_move_2__hII(this.jself, 0, 10);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_down_0__p_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_right_0__p_rV*(), EXTENSIBLE;
  VAR
    l_x: INTEGER;
BEGIN
        l_x := (jm_getYP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface)) + 10);
        IF jr_exc # NIL THEN RETURN END;
        IF ScrollMapPlayerGameInput__u_keepOnMapMinX_1__hI(this.jself, l_x) THEN
            ScrollMapPlayerGameInput__u_move_2__hII(this.jself, 10, 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_right_0__p_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_left_0__p_rV*(), EXTENSIBLE;
  VAR
    l_x: INTEGER;
BEGIN
        l_x := ((-jm_getYP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface))) - 10);
        IF jr_exc # NIL THEN RETURN END;
        IF ScrollMapPlayerGameInput__u_keepOnMapMaxX_1__hI(this.jself, l_x) THEN
            ScrollMapPlayerGameInput__u_move_2__hII(this.jself, (-10), 0);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_left_0__p_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_initInputProcessors_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_inputProcessorArray.a[Canvas__sget_UP()] := ScrollMapUpGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_DOWN()] := ScrollMapDownGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM9()] := ScrollMapRightGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        this.f_inputProcessorArray.a[Canvas__sget_KEY_NUM7()] := ScrollMapLeftGameInputProcessor__new_1__hO(this.jself);
        IF jr_exc # NIL THEN RETURN END;
        GameInputProcessorUtil__s_init_1__hAO(this.f_inputProcessorArray);
        IF jr_exc # NIL THEN RETURN END;
END m_initInputProcessors_0__p_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_processInputKey_1__pI_rV*(l_key: INTEGER), EXTENSIBLE;
BEGIN
        jm_processEvent_2__hOO__cGameInputProcessor(this.f_inputProcessorArray.a[l_key], AllBinaryGameLayerManager__s_getNullInstance_0__h(), GameKeyEvent__sget_NONE());
        IF jr_exc # NIL THEN RETURN END;
END m_processInputKey_1__pI_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_processInput_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_key: INTEGER;
    l_gameKeyEvent: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N83247: Object;
    jexc_N83247: Object;
    jtbrk_N83247: BOOLEAN;
    jtcont_N83247: BOOLEAN;
  PROCEDURE jtry_N83247();
  BEGIN
            l_size := jm_size_0__h__cBasicArrayList(this.f_inputList);
            IF jr_exc # NIL THEN RETURN END;
            l_key := 0;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_gameKeyEvent := jcast_GameKeyEvent(jm_get_1__hI__cBasicArrayList(this.f_inputList, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_key := jm_getKey_0__h__cGameKeyEvent(l_gameKeyEvent);
                IF jr_exc # NIL THEN RETURN END;
                ScrollMapPlayerGameInput__u_processInputKey_1__hI(this.jself, l_key);
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF this.f_isSingleKeyProcessing THEN
                ScrollMapPlayerGameInput__u_clear_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                ScrollMapPlayerGameInput__u_update_0__h(this.jself);
                IF jr_exc # NIL THEN RETURN END;
            END;
  END jtry_N83247;
BEGIN
        jtbrk_N83247 := FALSE; jtcont_N83247 := FALSE; jres_N83247 := NIL;
        jtry_N83247(); jres_N83247 := jr_takeExc();
        IF jres_N83247 # NIL THEN
            jexc_N83247 := jr_excObj(jres_N83247);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83247) THEN
                l_e := jexc_N83247;
            jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_PROCESS_INPUT__cGameInputStrings(this.f_gameInputStrings), l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83247);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_processInput_1__pO_rV;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_getSpecialHeight_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_terrainTiledLayer: Object;
    l_displayInfo: Object;
BEGIN
        l_terrainTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (jm_getHeight_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) > jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            RETURN (jm_getHeight_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo));
        ELSE
            RETURN ((jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - jm_getHeight_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer)) + jm_getCellHeight_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer));
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getSpecialHeight_0__p_rI;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_getSpecialWidth_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_terrainTiledLayer: Object;
    l_displayInfo: Object;
BEGIN
        l_terrainTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        IF (jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) > jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo)) THEN
            RETURN (jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer) - jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo));
        ELSE
            RETURN ((jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - jm_getWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer)) + jm_getCellWidth_0__h__cAllBinaryTiledLayer(l_terrainTiledLayer));
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getSpecialWidth_0__p_rI;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_keepOnMapMaxY_1__pI_rZ*(l_newY: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        l_y := jm_getYP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_y > (this.f_maxBottom + this.f_border)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_keepOnMapMaxY_1__pI_rZ;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_keepOnMapMinY_1__pI_rZ*(l_newY: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_y: INTEGER;
BEGIN
        l_y := jm_getYP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_y < (-this.f_border)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_keepOnMapMinY_1__pI_rZ;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_keepOnMapMaxX_1__pI_rZ*(l_newX: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_x: INTEGER;
BEGIN
        l_x := jm_getXP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_x < ((-this.f_maxRight) - this.f_border)) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_keepOnMapMaxX_1__pI_rZ;
PROCEDURE (VAR this: ScrollMapPlayerGameInputDesc) m_keepOnMapMinX_1__pI_rZ*(l_newX: INTEGER): BOOLEAN, EXTENSIBLE;
  VAR
    l_x: INTEGER;
BEGIN
        l_x := jm_getXP_0__h__cAllBinaryTiledLayer(jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(this.f_geographicMapInterface));
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF (l_x > this.f_border) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_keepOnMapMinX_1__pI_rZ;

