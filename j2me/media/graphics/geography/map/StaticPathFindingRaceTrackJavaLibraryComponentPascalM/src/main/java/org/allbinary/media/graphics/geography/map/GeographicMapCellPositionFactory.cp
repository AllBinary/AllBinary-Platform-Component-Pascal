(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass GeographicMapCellPositionFactory extends GeographicMapCellPositionBaseFactory*)
TYPE
  GeographicMapCellPositionFactory* = POINTER TO GeographicMapCellPositionFactoryDesc;
  GeographicMapCellPositionFactoryDesc* = EXTENSIBLE RECORD (GeographicMapCellPositionBaseFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  GeographicMapCellPositionFactory__sinit: BOOLEAN;
  GeographicMapCellPositionFactory__sv_hashtable*: Object;
PROCEDURE GeographicMapCellPositionFactory__sget_hashtable*(): Object; BEGIN GeographicMapCellPositionFactory__clinit(); RETURN GeographicMapCellPositionFactory__sv_hashtable END GeographicMapCellPositionFactory__sget_hashtable;
PROCEDURE GeographicMapCellPositionFactory__sset_hashtable*(v: Object): Object; BEGIN GeographicMapCellPositionFactory__clinit(); GeographicMapCellPositionFactory__sv_hashtable := v; RETURN v END GeographicMapCellPositionFactory__sset_hashtable;
PROCEDURE GeographicMapCellPositionFactory__clinit*();
BEGIN
    IF GeographicMapCellPositionFactory__sinit THEN RETURN END;
    GeographicMapCellPositionFactory__sinit := TRUE;
    GeographicMapCellPositionBaseFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPositionFactory__sv_hashtable := jm_createHashtable_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionFactory__clinit;
PROCEDURE GeographicMapCellPositionFactory__initFields*(this: GeographicMapCellPositionFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionFactory__initFields;
PROCEDURE GeographicMapCellPositionFactory__init_0__p*(this: GeographicMapCellPositionFactory);
BEGIN
    GeographicMapCellPositionBaseFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeographicMapCellPositionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeographicMapCellPositionFactory__init_0__p;
PROCEDURE GeographicMapCellPositionFactory__new_0__p*(): Object;
  VAR this: GeographicMapCellPositionFactory;
BEGIN
    GeographicMapCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeographicMapCellPositionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeographicMapCellPositionFactory__new_0__p;
PROCEDURE (VAR this: GeographicMapCellPositionFactoryDesc) m_getInstance_1__pO_rO*(l_geographicMapInterface: Object): Object, EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_allBinaryTiledLayer: Object;
    l_geographicMapCellPositionFactoryCanBeNull: Object;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allBinaryTiledLayer := jm_getAllBinaryTiledLayer_0__h__cBasicGeographicMap(l_geographicMapInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_geographicMapCellPositionFactoryCanBeNull := jm_get_1__hO__cABHashtable(GeographicMapCellPositionFactory__sget_hashtable(), jm_getDataId_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_geographicMapCellPositionFactoryCanBeNull = NIL) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Creating GeographicMapCellPositionFactory for TileLayer: ")), jm_intValue_0__h__cInteger(jm_getDataId_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer)))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_geographicMapCellPositionFactoryCanBeNull := BasicGeographicMapCellPositionFactory__new_1__hO(l_geographicMapInterface);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_put_2__hOO__cABHashtable(GeographicMapCellPositionFactory__sget_hashtable(), jm_getDataId_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer), l_geographicMapCellPositionFactoryCanBeNull);
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jcast_BasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactoryCanBeNull);
        ELSE
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("Reusing GeographicMapCellPositionFactory for TileLayer: ")), jm_intValue_0__h__cInteger(jm_getDataId_0__h__cAllBinaryTiledLayer(l_allBinaryTiledLayer)))), this.jself, jgetf_GET_INSTANCE__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jcast_BasicGeographicMapCellPositionFactory(l_geographicMapCellPositionFactoryCanBeNull);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pO_rO;
PROCEDURE GeographicMapCellPositionFactory__s_getHashtable_0__p*(): Object;
BEGIN
    GeographicMapCellPositionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GeographicMapCellPositionFactory__sget_hashtable();
    RETURN NIL;
END GeographicMapCellPositionFactory__s_getHashtable_0__p;

