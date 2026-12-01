(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.resource*)

(*jclass ResourceLoadingLevel extends Object*)
TYPE
  ResourceLoadingLevel* = POINTER TO ResourceLoadingLevelDesc;
  ResourceLoadingLevelDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_level*: INTEGER;
  END;
VAR
  ResourceLoadingLevel__sinit: BOOLEAN;
PROCEDURE ResourceLoadingLevel__clinit*();
BEGIN
    IF ResourceLoadingLevel__sinit THEN RETURN END;
    ResourceLoadingLevel__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ResourceLoadingLevel__clinit;
PROCEDURE ResourceLoadingLevel__initFields*(this: ResourceLoadingLevel);
BEGIN
END ResourceLoadingLevel__initFields;
PROCEDURE ResourceLoadingLevel__init_2__pTI*(this: ResourceLoadingLevel; l_name: Object; l_level: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ResourceLoadingLevel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        this.f_level := l_level;
END ResourceLoadingLevel__init_2__pTI;
PROCEDURE ResourceLoadingLevel__new_2__pTI*(l_name: Object; l_level: INTEGER): Object;
  VAR this: ResourceLoadingLevel;
BEGIN
    ResourceLoadingLevel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResourceLoadingLevel__init_2__pTI(this, l_name, l_level);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResourceLoadingLevel__new_2__pTI;
PROCEDURE (VAR this: ResourceLoadingLevelDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: ResourceLoadingLevelDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;

