(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.rts.technology*)

(*jclass ReloadTechnology extends Object implements RTSInterface*)
TYPE
  ReloadTechnology* = POINTER TO ReloadTechnologyDesc;
  ReloadTechnologyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_level*: INTEGER;
    f_maxLevel*: INTEGER;
  END;
VAR
  ReloadTechnology__sinit: BOOLEAN;
PROCEDURE ReloadTechnology__clinit*();
BEGIN
    IF ReloadTechnology__sinit THEN RETURN END;
    ReloadTechnology__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ReloadTechnology__clinit;
PROCEDURE ReloadTechnology__initFields*(this: ReloadTechnology);
BEGIN
END ReloadTechnology__initFields;
PROCEDURE ReloadTechnology__init_1__pI*(this: ReloadTechnology; l_maxLevel: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ReloadTechnology__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_maxLevel := l_maxLevel;
END ReloadTechnology__init_1__pI;
PROCEDURE ReloadTechnology__new_1__pI*(l_maxLevel: INTEGER): Object;
  VAR this: ReloadTechnology;
BEGIN
    ReloadTechnology__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ReloadTechnology__init_1__pI(this, l_maxLevel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ReloadTechnology__new_1__pI;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_isCompleted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCompleted_0__p_rZ;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_getPercentComplete_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getPercentComplete_0__p_rI;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_getMaxLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxLevel;
    RETURN 0;
END m_getMaxLevel_0__p_rI;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_getCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getCost_0__p_rI;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_getDowngradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDowngradeCost_0__p_rI;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_isDowngradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDowngradeable_0__p_rZ;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_getUpgradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (((ReloadTechnology__u_getLevel_0__h(this.jself) * ReloadTechnology__u_getLevel_0__h(this.jself))) * 1000);
    RETURN 0;
END m_getUpgradeCost_0__p_rI;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_isUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (ReloadTechnology__u_getLevel_0__h(this.jself) < ReloadTechnology__u_getMaxLevel_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isUpgradeable_0__p_rZ;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
  VAR
    l_unitTechnologySingletonFactory: Object;
BEGIN
        this.f_level := this.f_level + 1;
        l_unitTechnologySingletonFactory := UnitTechnologySingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setReload_1__hI__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory, (jm_getReload_0__h__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory) + ((ReloadTechnology__u_getLevel_0__h(this.jself) * 10))));
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: ReloadTechnologyDesc) m_isSelfUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSelfUpgradeable_0__p_rZ;

