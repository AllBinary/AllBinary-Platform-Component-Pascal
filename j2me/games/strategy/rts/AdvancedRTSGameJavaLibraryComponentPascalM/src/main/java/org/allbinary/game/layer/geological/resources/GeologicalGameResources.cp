(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geological.resources*)

(*jclass GeologicalGameResources extends BasicGameResources*)
TYPE
  GeologicalGameResources* = POINTER TO GeologicalGameResourcesDesc;
  GeologicalGameResourcesDesc* = EXTENSIBLE RECORD (BasicGameResourcesDesc)
  END;
VAR
  GeologicalGameResources__sinit: BOOLEAN;
  GeologicalGameResources__sv_instance*: Object;
PROCEDURE GeologicalGameResources__sget_instance*(): Object; BEGIN GeologicalGameResources__clinit(); RETURN GeologicalGameResources__sv_instance END GeologicalGameResources__sget_instance;
PROCEDURE GeologicalGameResources__sset_instance*(v: Object): Object; BEGIN GeologicalGameResources__clinit(); GeologicalGameResources__sv_instance := v; RETURN v END GeologicalGameResources__sset_instance;
PROCEDURE GeologicalGameResources__clinit*();
BEGIN
    IF GeologicalGameResources__sinit THEN RETURN END;
    GeologicalGameResources__sinit := TRUE;
    BasicGameResources__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeologicalGameResources__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GeologicalGameResources__clinit;
PROCEDURE GeologicalGameResources__initFields*(this: GeologicalGameResources);
BEGIN
END GeologicalGameResources__initFields;
PROCEDURE GeologicalGameResources__s_getInstance_0__p*(): Object;
BEGIN
    GeologicalGameResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (GeologicalGameResources__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(GeologicalGameResources__sget_instance(), GeologicalGameResources__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_GeologicalGameResources(GeologicalGameResources__sget_instance());
    RETURN NIL;
END GeologicalGameResources__s_getInstance_0__p;
PROCEDURE GeologicalGameResources__init_0__p*(this: GeologicalGameResources);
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
    GeologicalGameResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_ROOT := jr_str("/resource");
        IF jr_exc # NIL THEN RETURN END;
        l_SMALL := jr_str("_20_by_20.png");
        IF jr_exc # NIL THEN RETURN END;
        l_MEDIUM := l_SMALL;
        l_SIZE_FOUR := l_SMALL;
        l_SIZE_FIVE := l_SMALL;
        l_SIZE_SIX := l_SMALL;
        l_SIZE := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(5), 0, l_SMALL), 1, l_MEDIUM), 2, l_SIZE_FOUR), 3, l_SIZE_FIVE), 4, l_SIZE_SIX);
        IF jr_exc # NIL THEN RETURN END;
        GeologicalGameResources__super_init_2__hTAT(this, l_ROOT, l_SIZE);
        IF jr_exc # NIL THEN RETURN END;
END GeologicalGameResources__init_0__p;
PROCEDURE GeologicalGameResources__new_0__p*(): Object;
  VAR this: GeologicalGameResources;
BEGIN
    GeologicalGameResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeologicalGameResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeologicalGameResources__new_0__p;
PROCEDURE (VAR this: GeologicalGameResourcesDesc) m_append_2__pTT_rV*(l_ROOT: Object; l_sizeString: Object), EXTENSIBLE;
BEGIN
        GeologicalGameResources__super_append_2__hTT(this.jself, l_ROOT, l_sizeString);
        IF jr_exc # NIL THEN RETURN END;
END m_append_2__pTT_rV;
PROCEDURE (VAR this: GeologicalGameResourcesDesc) m_getString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        IF AndroidUtil__s_isAndroid_0__h() THEN
            RETURN jm_getStringForFeature_1__hO__cGameGraphicsResourceUtil(GameGraphicsResourceUtil__s_getInstance_0__h(), jgetf_SPRITE_QUARTER_ROTATION_GRAPHICS__cGraphicsFeatureFactory(GraphicsFeatureFactory__s_getInstance_0__h()));
        ELSE
            RETURN GeologicalGameResources__super_getString_0__h(this.jself);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getString_0__p_rT;

