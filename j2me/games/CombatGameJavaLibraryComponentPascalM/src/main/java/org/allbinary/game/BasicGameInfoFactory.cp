(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game*)

(*jclass BasicGameInfoFactory extends Object*)
TYPE
  BasicGameInfoFactory* = POINTER TO BasicGameInfoFactoryDesc;
  BasicGameInfoFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_currentReleaseIndex*: INTEGER;
    f_currentDestroyIndex*: INTEGER;
    f_total*: INTEGER;
  END;
VAR
  BasicGameInfoFactory__sinit: BOOLEAN;
  BasicGameInfoFactory__sv_SINGLETON*: Object;
PROCEDURE BasicGameInfoFactory__sget_SINGLETON*(): Object; BEGIN BasicGameInfoFactory__clinit(); RETURN BasicGameInfoFactory__sv_SINGLETON END BasicGameInfoFactory__sget_SINGLETON;
PROCEDURE BasicGameInfoFactory__sset_SINGLETON*(v: Object): Object; BEGIN BasicGameInfoFactory__clinit(); BasicGameInfoFactory__sv_SINGLETON := v; RETURN v END BasicGameInfoFactory__sset_SINGLETON;
PROCEDURE BasicGameInfoFactory__clinit*();
BEGIN
    IF BasicGameInfoFactory__sinit THEN RETURN END;
    BasicGameInfoFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicGameInfoFactory__sv_SINGLETON := BasicGameInfoFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicGameInfoFactory__clinit;
PROCEDURE BasicGameInfoFactory__initFields*(this: BasicGameInfoFactory);
BEGIN
END BasicGameInfoFactory__initFields;
PROCEDURE BasicGameInfoFactory__s_getInstance_0__p*(): Object;
BEGIN
    BasicGameInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicGameInfoFactory__sget_SINGLETON();
    RETURN NIL;
END BasicGameInfoFactory__s_getInstance_0__p;
PROCEDURE BasicGameInfoFactory__init_0__p*(this: BasicGameInfoFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicGameInfoFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicGameInfoFactory__init_0__p;
PROCEDURE BasicGameInfoFactory__new_0__p*(): Object;
  VAR this: BasicGameInfoFactory;
BEGIN
    BasicGameInfoFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicGameInfoFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicGameInfoFactory__new_0__p;
PROCEDURE (VAR this: BasicGameInfoFactoryDesc) m_init_1__pI_rV*(l_total: INTEGER), EXTENSIBLE;
BEGIN
        this.f_currentReleaseIndex := 0;
        this.f_currentDestroyIndex := 0;
        this.f_total := l_total;
END m_init_1__pI_rV;
PROCEDURE (VAR this: BasicGameInfoFactoryDesc) m_isPeaked_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (this.f_currentDestroyIndex >= this.f_total) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isPeaked_0__p_rZ;
PROCEDURE (VAR this: BasicGameInfoFactoryDesc) m_howManyLeft_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (this.f_total - this.f_currentDestroyIndex);
    RETURN 0;
END m_howManyLeft_0__p_rI;

