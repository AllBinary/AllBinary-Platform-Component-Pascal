(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass FakeLayerManager extends AllBinaryGameLayerManager implements GeographicMapCompositeInterface*)
TYPE
  FakeLayerManager* = POINTER TO FakeLayerManagerDesc;
  FakeLayerManagerDesc* = EXTENSIBLE RECORD (AllBinaryGameLayerManagerDesc)
    f_geographicMapInterfaceArray*: JObjArray;
    f_cachedGeographicMapCellTypes*: JObjArray;
  END;
VAR
  FakeLayerManager__sinit: BOOLEAN;
PROCEDURE FakeLayerManager__clinit*();
BEGIN
    IF FakeLayerManager__sinit THEN RETURN END;
    FakeLayerManager__sinit := TRUE;
    AllBinaryGameLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FakeLayerManager__clinit;
PROCEDURE FakeLayerManager__initFields*(this: FakeLayerManager);
BEGIN
    this.f_geographicMapInterfaceArray := BasicGeographicMap__sget_NULL_BASIC_GEOGRAPHIC_MAP_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
    this.f_cachedGeographicMapCellTypes := GeographicMapCellType__sget_NULL_GEOGRAPHIC_MAP_CELL_TYPE_ARRAY();
    IF jr_exc # NIL THEN RETURN END;
END FakeLayerManager__initFields;
PROCEDURE FakeLayerManager__init_1__pO*(this: FakeLayerManager; l_gameInfo: Object);
BEGIN
        AllBinaryGameLayerManager__init_3__hOOO(this, jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), l_gameInfo);
        IF jr_exc # NIL THEN RETURN END;
        FakeLayerManager__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END FakeLayerManager__init_1__pO;
PROCEDURE FakeLayerManager__new_1__pO*(l_gameInfo: Object): Object;
  VAR this: FakeLayerManager;
BEGIN
    FakeLayerManager__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FakeLayerManager__init_1__pO(this, l_gameInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FakeLayerManager__new_1__pO;
PROCEDURE (VAR this: FakeLayerManagerDesc) m_getGeographicMapInterface_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_geographicMapInterfaceArray;
    RETURN NIL;
END m_getGeographicMapInterface_0__p_rAO;
PROCEDURE (VAR this: FakeLayerManagerDesc) m_setGeographicMapInterface_1__pAO_rV*(l_geographicMapInterfaceArray: JObjArray), EXTENSIBLE;
BEGIN
        this.f_geographicMapInterfaceArray := l_geographicMapInterfaceArray;
        this.f_cachedGeographicMapCellTypes := jr_newObjArray(jr_alen(this.f_geographicMapInterfaceArray));
        IF jr_exc # NIL THEN RETURN END;
END m_setGeographicMapInterface_1__pAO_rV;
PROCEDURE (VAR this: FakeLayerManagerDesc) m_geographicMapCellTypeArray_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_cachedGeographicMapCellTypes;
    RETURN NIL;
END m_geographicMapCellTypeArray_0__p_rAO;

