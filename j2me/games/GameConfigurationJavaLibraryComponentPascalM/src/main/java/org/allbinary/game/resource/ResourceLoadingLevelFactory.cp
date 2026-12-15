(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.resource*)

(*jclass ResourceLoadingLevelFactory extends Object*)
TYPE
  ResourceLoadingLevelFactory* = POINTER TO ResourceLoadingLevelFactoryDesc;
  ResourceLoadingLevelFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_LOAD_EARLY*: Object;
    f_LOAD_TOUCH*: Object;
    f_LOAD_GAME*: Object;
    f_LEVEL*: Object;
    f_MAX_LEVEL*: Object;
    f_LOAD_ALL*: Object;
    f_RESOURCE_LOADING_LEVEL_ARRAY*: JObjArray;
  END;
VAR
  ResourceLoadingLevelFactory__sinit: BOOLEAN;
  ResourceLoadingLevelFactory__sv_instance*: Object;
PROCEDURE ResourceLoadingLevelFactory__sget_instance*(): Object; BEGIN ResourceLoadingLevelFactory__clinit(); RETURN ResourceLoadingLevelFactory__sv_instance END ResourceLoadingLevelFactory__sget_instance;
PROCEDURE ResourceLoadingLevelFactory__sset_instance*(v: Object): Object; BEGIN ResourceLoadingLevelFactory__clinit(); ResourceLoadingLevelFactory__sv_instance := v; RETURN v END ResourceLoadingLevelFactory__sset_instance;
PROCEDURE ResourceLoadingLevelFactory__clinit*();
BEGIN
    IF ResourceLoadingLevelFactory__sinit THEN RETURN END;
    ResourceLoadingLevelFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ResourceLoadingLevelFactory__sv_instance := ResourceLoadingLevelFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ResourceLoadingLevelFactory__clinit;
PROCEDURE ResourceLoadingLevelFactory__initFields*(this: ResourceLoadingLevelFactory);
BEGIN
    this.f_LOAD_EARLY := ResourceLoadingLevel__new_2__hTI(jr_str("Load Early"), Integer__sget_MAX_VALUE());
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_TOUCH := ResourceLoadingLevel__new_2__hTI(jr_str("Load Touch"), (Integer__sget_MAX_VALUE() - 1));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_GAME := ResourceLoadingLevel__new_2__hTI(jr_str("Load Game"), (Integer__sget_MAX_VALUE() - 2));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LEVEL := ResourceLoadingLevel__new_2__hTI(jr_str("Level"), (Integer__sget_MAX_VALUE() - 99));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAX_LEVEL := ResourceLoadingLevel__new_2__hTI(jr_str("Max Level"), (Integer__sget_MAX_VALUE() - 100));
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_ALL := ResourceLoadingLevel__new_2__hTI(jr_str("Load All"), (-1));
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESOURCE_LOADING_LEVEL_ARRAY := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(6), 0, this.f_LOAD_ALL), 1, this.f_MAX_LEVEL), 2, this.f_LEVEL), 3, this.f_LOAD_GAME), 4, this.f_LOAD_TOUCH), 5, this.f_LOAD_EARLY);
    IF jr_exc # NIL THEN RETURN END;
END ResourceLoadingLevelFactory__initFields;
PROCEDURE ResourceLoadingLevelFactory__init_0__p*(this: ResourceLoadingLevelFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ResourceLoadingLevelFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ResourceLoadingLevelFactory__init_0__p;
PROCEDURE ResourceLoadingLevelFactory__new_0__p*(): Object;
  VAR this: ResourceLoadingLevelFactory;
BEGIN
    ResourceLoadingLevelFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResourceLoadingLevelFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResourceLoadingLevelFactory__new_0__p;
PROCEDURE ResourceLoadingLevelFactory__s_getInstance_0__p*(): Object;
BEGIN
    ResourceLoadingLevelFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ResourceLoadingLevelFactory__sget_instance();
    RETURN NIL;
END ResourceLoadingLevelFactory__s_getInstance_0__p;
PROCEDURE (VAR this: ResourceLoadingLevelFactoryDesc) m_getLevelString_1__pI_rT*(l_level: INTEGER): Object, EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := 0;
        WHILE (l_index < jr_alen(this.f_RESOURCE_LOADING_LEVEL_ARRAY)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_level = jm_getLevel_0__h__cResourceLoadingLevel(this.f_RESOURCE_LOADING_LEVEL_ARRAY.a[l_index])) THEN
                RETURN jm_getName_0__h__cResourceLoadingLevel(this.f_RESOURCE_LOADING_LEVEL_ARRAY.a[l_index]);
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Integer__s_toString_1__hI(l_level);
    RETURN NIL;
END m_getLevelString_1__pI_rT;

