(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass AllBinaryTiledLayerFactory extends Object implements AllBinaryTiledLayerFactoryInterface*)
TYPE
  AllBinaryTiledLayerFactory* = POINTER TO AllBinaryTiledLayerFactoryDesc;
  AllBinaryTiledLayerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AllBinaryTiledLayerFactory__sinit: BOOLEAN;
PROCEDURE AllBinaryTiledLayerFactory__clinit*();
BEGIN
    IF AllBinaryTiledLayerFactory__sinit THEN RETURN END;
    AllBinaryTiledLayerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryTiledLayerFactory__clinit;
PROCEDURE AllBinaryTiledLayerFactory__initFields*(this: AllBinaryTiledLayerFactory);
BEGIN
END AllBinaryTiledLayerFactory__initFields;
PROCEDURE AllBinaryTiledLayerFactory__init_0__p*(this: AllBinaryTiledLayerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryTiledLayerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryTiledLayerFactory__init_0__p;
PROCEDURE AllBinaryTiledLayerFactory__new_0__p*(): Object;
  VAR this: AllBinaryTiledLayerFactory;
BEGIN
    AllBinaryTiledLayerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryTiledLayerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryTiledLayerFactory__new_0__p;
PROCEDURE (VAR this: AllBinaryTiledLayerFactoryDesc) m_getInstance_2__pOO_rO*(l_raceTrackInfo: Object; l_raceTrackData: Object): Object, EXTENSIBLE;
  VAR
    l_allbinaryTiledLayer: Object;
    l_tiledLayer: Object;
BEGIN
        
        l_tiledLayer := jm_getInstance_1__hO__cTiledLayerFactory(TiledLayerFactory__new_0__h(), l_raceTrackData);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allbinaryTiledLayer := AllBinaryJ2METiledLayer__new_4__hOOAI2I(jm_getId_0__h__cRaceTrackData(l_raceTrackData), l_tiledLayer, jm_getMapArray_0__h__cRaceTrackData(l_raceTrackData), jm_intValue_0__h__cBasicColor(jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setCells_1__hAI2__cAllBinaryTiledLayer(l_allbinaryTiledLayer, jm_getMapArray_0__h__cRaceTrackData(l_raceTrackData));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_allbinaryTiledLayer;
    RETURN NIL;
END m_getInstance_2__pOO_rO;
PROCEDURE (VAR this: AllBinaryTiledLayerFactoryDesc) m_getMiniInstance_1__pO_rO*(l_raceTrackData: Object): Object, EXTENSIBLE;
  VAR
    l_smallIntegerSingletonFactory: Object;
    l_tiledLayer: Object;
    l_allbinaryTiledLayer: Object;
BEGIN
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_tiledLayer := jm_getMiniInstance_1__hO__cTiledLayerFactory(TiledLayerFactory__new_0__h(), l_raceTrackData);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_allbinaryTiledLayer := AllBinaryJ2METiledLayer__new_4__hOOAI2I(jm_getAt_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, ((jm_intValue_0__h__cInteger(jm_getId_0__h__cRaceTrackData(l_raceTrackData)) + 100) + 1)), l_tiledLayer, jm_getMapArray_0__h__cRaceTrackData(l_raceTrackData), jm_intValue_0__h__cBasicColor(jgetf_RED__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_setCells_1__hAI2__cAllBinaryTiledLayer(l_allbinaryTiledLayer, jm_getMapArray_0__h__cRaceTrackData(l_raceTrackData));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_allbinaryTiledLayer;
    RETURN NIL;
END m_getMiniInstance_1__pO_rO;

