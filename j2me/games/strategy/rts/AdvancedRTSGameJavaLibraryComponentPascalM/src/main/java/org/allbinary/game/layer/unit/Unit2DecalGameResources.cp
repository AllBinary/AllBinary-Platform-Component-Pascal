(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.unit*)

(*jclass Unit2DecalGameResources extends BasicGameResources*)
TYPE
  Unit2DecalGameResources* = POINTER TO Unit2DecalGameResourcesDesc;
  Unit2DecalGameResourcesDesc* = EXTENSIBLE RECORD (BasicGameResourcesDesc)
  END;
VAR
  Unit2DecalGameResources__sinit: BOOLEAN;
  Unit2DecalGameResources__sv_instance*: Object;
PROCEDURE Unit2DecalGameResources__sget_instance*(): Object; BEGIN Unit2DecalGameResources__clinit(); RETURN Unit2DecalGameResources__sv_instance END Unit2DecalGameResources__sget_instance;
PROCEDURE Unit2DecalGameResources__sset_instance*(v: Object): Object; BEGIN Unit2DecalGameResources__clinit(); Unit2DecalGameResources__sv_instance := v; RETURN v END Unit2DecalGameResources__sset_instance;
PROCEDURE Unit2DecalGameResources__clinit*();
BEGIN
    IF Unit2DecalGameResources__sinit THEN RETURN END;
    Unit2DecalGameResources__sinit := TRUE;
    BasicGameResources__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Unit2DecalGameResources__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END Unit2DecalGameResources__clinit;
PROCEDURE Unit2DecalGameResources__initFields*(this: Unit2DecalGameResources);
BEGIN
END Unit2DecalGameResources__initFields;
PROCEDURE Unit2DecalGameResources__s_getInstance_0__p*(): Object;
BEGIN
    Unit2DecalGameResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (Unit2DecalGameResources__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(Unit2DecalGameResources__sget_instance(), Unit2DecalGameResources__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_Unit2DecalGameResources(Unit2DecalGameResources__sget_instance());
    RETURN NIL;
END Unit2DecalGameResources__s_getInstance_0__p;
PROCEDURE Unit2DecalGameResources__init_0__p*(this: Unit2DecalGameResources);
  VAR
    l_ROOT: Object;
    l_SMALL: Object;
    l_MEDIUM: Object;
    l_SIZE_FOUR: Object;
    l_SIZE_FIVE: Object;
    l_SIZE_SIX: Object;
    l_SIZE: JObjArray;
BEGIN
    BasicGameResources__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Unit2DecalGameResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_ROOT := jr_str("/unit_decal");
        IF jr_exc # NIL THEN RETURN END;
        l_SMALL := jr_str("_30_by_30.png");
        IF jr_exc # NIL THEN RETURN END;
        l_MEDIUM := l_SMALL;
        l_SIZE_FOUR := l_SMALL;
        l_SIZE_FIVE := l_SMALL;
        l_SIZE_SIX := l_SMALL;
        l_SIZE := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(5), 0, l_SMALL), 1, l_MEDIUM), 2, l_SIZE_FOUR), 3, l_SIZE_FIVE), 4, l_SIZE_SIX);
        IF jr_exc # NIL THEN RETURN END;
        Unit2DecalGameResources__super_init_2__hTAT(this, l_ROOT, l_SIZE);
        IF jr_exc # NIL THEN RETURN END;
END Unit2DecalGameResources__init_0__p;
PROCEDURE Unit2DecalGameResources__new_0__p*(): Object;
  VAR this: Unit2DecalGameResources;
BEGIN
    Unit2DecalGameResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Unit2DecalGameResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Unit2DecalGameResources__new_0__p;
PROCEDURE (VAR this: Unit2DecalGameResourcesDesc) m_append_2__pTT_rV*(l_ROOT: Object; l_sizeString: Object), EXTENSIBLE;
BEGIN
        Unit2DecalGameResources__super_append_2__hTT(this.jself, l_ROOT, l_sizeString);
        IF jr_exc # NIL THEN RETURN END;
END m_append_2__pTT_rV;
PROCEDURE (VAR this: Unit2DecalGameResourcesDesc) m_getString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        IF AndroidUtil__s_isAndroid_0__h() THEN
            RETURN jm_getStringForFeature_1__hO__cGameGraphicsResourceUtil(GameGraphicsResourceUtil__s_getInstance_0__h(), jgetf_SPRITE_QUARTER_ROTATION_GRAPHICS__cGraphicsFeatureFactory(GraphicsFeatureFactory__s_getInstance_0__h()));
        ELSE
            RETURN Unit2DecalGameResources__super_getString_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getString_0__p_rT;

