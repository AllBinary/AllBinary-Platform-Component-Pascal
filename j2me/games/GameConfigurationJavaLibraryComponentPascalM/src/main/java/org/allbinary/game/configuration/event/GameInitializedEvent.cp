(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.event*)

(*jclass GameInitializedEvent extends AllBinaryEventObject*)
TYPE
  GameInitializedEvent* = POINTER TO GameInitializedEventDesc;
  GameInitializedEventDesc* = EXTENSIBLE RECORD (AllBinaryEventObjectDesc)
    f_resourceLoadingLevel*: Object;
    f_level*: INTEGER;
  END;
VAR
  GameInitializedEvent__sinit: BOOLEAN;
PROCEDURE GameInitializedEvent__clinit*();
BEGIN
    IF GameInitializedEvent__sinit THEN RETURN END;
    GameInitializedEvent__sinit := TRUE;
    AllBinaryEventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GameInitializedEvent__clinit;
PROCEDURE GameInitializedEvent__initFields*(this: GameInitializedEvent);
BEGIN
    this.f_resourceLoadingLevel := jgetf_LEVEL__cResourceLoadingLevelFactory(ResourceLoadingLevelFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END GameInitializedEvent__initFields;
PROCEDURE GameInitializedEvent__init_1__pO*(this: GameInitializedEvent; l_anyType: Object);
BEGIN
        AllBinaryEventObject__init_1__hO(this, l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        GameInitializedEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GameInitializedEvent__init_1__pO;
PROCEDURE GameInitializedEvent__new_1__pO*(l_anyType: Object): Object;
  VAR this: GameInitializedEvent;
BEGIN
    GameInitializedEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameInitializedEvent__init_1__pO(this, l_anyType);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameInitializedEvent__new_1__pO;
PROCEDURE (VAR this: GameInitializedEventDesc) m_setLevel_1__pI_rV*(l_level: INTEGER), EXTENSIBLE;
BEGIN
        this.f_level := l_level;
        this.f_resourceLoadingLevel := jgetf_LEVEL__cResourceLoadingLevelFactory(ResourceLoadingLevelFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_setLevel_1__pI_rV;
PROCEDURE (VAR this: GameInitializedEventDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: GameInitializedEventDesc) m_setResourceLoadingLevel_1__pO_rV*(l_resourceLoadingLevel: Object), EXTENSIBLE;
BEGIN
        this.f_resourceLoadingLevel := l_resourceLoadingLevel;
        this.f_level := jm_getLevel_0__h__cResourceLoadingLevel(this.f_resourceLoadingLevel);
        IF jr_exc # NIL THEN RETURN END;
END m_setResourceLoadingLevel_1__pO_rV;
PROCEDURE (VAR this: GameInitializedEventDesc) m_getResourceLoadingLevel_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_resourceLoadingLevel;
    RETURN NIL;
END m_getResourceLoadingLevel_0__p_rO;

