(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass UnitItemArrayFactory extends Object implements ItemArraySingletonFactoryInterface*)
TYPE
  UnitItemArrayFactory* = POINTER TO UnitItemArrayFactoryDesc;
  UnitItemArrayFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonSeps*: Object;
    f_basicColor*: Object;
    f_resources*: JObjArray;
  END;
VAR
  UnitItemArrayFactory__sinit: BOOLEAN;
  UnitItemArrayFactory__sv_ITEMS*: JObjArray;
PROCEDURE UnitItemArrayFactory__sget_ITEMS*(): JObjArray; BEGIN UnitItemArrayFactory__clinit(); RETURN UnitItemArrayFactory__sv_ITEMS END UnitItemArrayFactory__sget_ITEMS;
PROCEDURE UnitItemArrayFactory__sset_ITEMS*(v: JObjArray): JObjArray; BEGIN UnitItemArrayFactory__clinit(); UnitItemArrayFactory__sv_ITEMS := v; RETURN v END UnitItemArrayFactory__sset_ITEMS;
PROCEDURE UnitItemArrayFactory__clinit*();
BEGIN
    IF UnitItemArrayFactory__sinit THEN RETURN END;
    UnitItemArrayFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    UnitItemArrayFactory__sv_ITEMS := jgetf_CUSTOM_ITEM_ARRAY__cCustomItemUtil(CustomItemUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UnitItemArrayFactory__clinit;
PROCEDURE UnitItemArrayFactory__initFields*(this: UnitItemArrayFactory);
BEGIN
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicColor := jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END UnitItemArrayFactory__initFields;
PROCEDURE UnitItemArrayFactory__init_1__pAO*(this: UnitItemArrayFactory; l_resources: JObjArray);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UnitItemArrayFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_resources := l_resources;
END UnitItemArrayFactory__init_1__pAO;
PROCEDURE UnitItemArrayFactory__new_1__pAO*(l_resources: JObjArray): Object;
  VAR this: UnitItemArrayFactory;
BEGIN
    UnitItemArrayFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UnitItemArrayFactory__init_1__pAO(this, l_resources);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UnitItemArrayFactory__new_1__pAO;
PROCEDURE (VAR this: UnitItemArrayFactoryDesc) m_createFlagItem_2__pOO_rO*(l_flagResources: Object; l_layerInterfaceFactoryInterface: Object): Object, EXTENSIBLE;
  VAR
    l_name: Object;
    l_index: INTEGER;
BEGIN
        l_name := jgetf_NAME__cFlagGameResources(l_flagResources);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := jm_indexOf_1__hT__cString(l_name, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index >= 0) THEN
            l_name := jm_substring_1__hI__cString(l_name, l_index);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN UnitItemArrayFactory__u_createNamedFlagItem_3__hOTO(this.jself, l_flagResources, l_name, l_layerInterfaceFactoryInterface);
    RETURN NIL;
END m_createFlagItem_2__pOO_rO;
PROCEDURE (VAR this: UnitItemArrayFactoryDesc) m_createNamedFlagItem_3__pOTO_rO*(l_flagResources: Object; l_name: Object; l_layerInterfaceFactoryInterface: Object): Object, EXTENSIBLE;
  VAR
    l_IMAGE_CACHE: Object;
    l_image: Object;
    l_item: Object;
BEGIN
        l_IMAGE_CACHE := GameFeatureImageCacheFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_image := jm_getWithKey_1__hT__cImageCache(l_IMAGE_CACHE, jgetf_RESOURCE_ICON__cFlagGameResources(l_flagResources));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_item := LayerInterfaceFactoryImageItem__new_7__hTOITOAOO(l_name, l_image, LcduiImageItem__sget_LAYOUT_DEFAULT(), jgetf_NAME__cFlagGameResources(l_flagResources), this.f_basicColor, jr_putObj(jr_newObjArray(1), 0, RTSLayerTextAnimation__new_2__hTO(jgetf_DRAGGABLE__cRTSGameStrings(RTSGameStrings__s_getInstance_0__h()), l_image)), l_layerInterfaceFactoryInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_item;
    RETURN NIL;
END m_createNamedFlagItem_3__pOTO_rO;
PROCEDURE (VAR this: UnitItemArrayFactoryDesc) m_getItems_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN UnitItemArrayFactory__sget_ITEMS();
    RETURN NIL;
END m_getItems_0__p_rAO;
PROCEDURE (VAR this: UnitItemArrayFactoryDesc) m_getResources_0__p_rAO*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN this.f_resources;
    RETURN NIL;
END m_getResources_0__p_rAO;
PROCEDURE (VAR this: UnitItemArrayFactoryDesc) m_indexOf_1__pO_rI*(l_basicGameResources: Object): INTEGER, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (jr_alen(this.f_resources) - 1);
        IF jr_exc # NIL THEN RETURN 0 END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (this.f_resources.a[l_index] = l_basicGameResources) THEN
                RETURN l_index;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN (-1);
    RETURN 0;
END m_indexOf_1__pO_rI;

