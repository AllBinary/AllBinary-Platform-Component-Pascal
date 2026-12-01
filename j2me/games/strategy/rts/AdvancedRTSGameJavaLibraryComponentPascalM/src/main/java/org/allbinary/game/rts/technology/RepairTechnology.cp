(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.rts.technology*)

(*jclass RepairTechnology extends Object implements RTSInterface*)
TYPE
  RepairTechnology* = POINTER TO RepairTechnologyDesc;
  RepairTechnologyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_level*: INTEGER;
    f_maxLevel*: INTEGER;
  END;
VAR
  RepairTechnology__sinit: BOOLEAN;
PROCEDURE RepairTechnology__clinit*();
BEGIN
    IF RepairTechnology__sinit THEN RETURN END;
    RepairTechnology__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RepairTechnology__clinit;
PROCEDURE RepairTechnology__initFields*(this: RepairTechnology);
BEGIN
END RepairTechnology__initFields;
PROCEDURE RepairTechnology__init_1__pI*(this: RepairTechnology; l_maxLevel: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RepairTechnology__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_maxLevel := l_maxLevel;
END RepairTechnology__init_1__pI;
PROCEDURE RepairTechnology__new_1__pI*(l_maxLevel: INTEGER): Object;
  VAR this: RepairTechnology;
BEGIN
    RepairTechnology__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RepairTechnology__init_1__pI(this, l_maxLevel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RepairTechnology__new_1__pI;
PROCEDURE (VAR this: RepairTechnologyDesc) m_isCompleted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCompleted_0__p_rZ;
PROCEDURE (VAR this: RepairTechnologyDesc) m_getPercentComplete_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getPercentComplete_0__p_rI;
PROCEDURE (VAR this: RepairTechnologyDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: RepairTechnologyDesc) m_getMaxLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxLevel;
    RETURN 0;
END m_getMaxLevel_0__p_rI;
PROCEDURE (VAR this: RepairTechnologyDesc) m_getCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getCost_0__p_rI;
PROCEDURE (VAR this: RepairTechnologyDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: RepairTechnologyDesc) m_getDowngradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDowngradeCost_0__p_rI;
PROCEDURE (VAR this: RepairTechnologyDesc) m_isDowngradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDowngradeable_0__p_rZ;
PROCEDURE (VAR this: RepairTechnologyDesc) m_getUpgradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (((RepairTechnology__u_getLevel_0__h(this.jself) * RepairTechnology__u_getLevel_0__h(this.jself))) * 1000);
    RETURN 0;
END m_getUpgradeCost_0__p_rI;
PROCEDURE (VAR this: RepairTechnologyDesc) m_isUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (RepairTechnology__u_getLevel_0__h(this.jself) < RepairTechnology__u_getMaxLevel_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isUpgradeable_0__p_rZ;
PROCEDURE (VAR this: RepairTechnologyDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
  VAR
    l_unitTechnologySingletonFactory: Object;
BEGIN
        this.f_level := this.f_level + 1;
        l_unitTechnologySingletonFactory := UnitTechnologySingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setRepair_1__hI__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory, (jm_getRepair_0__h__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory) + ((RepairTechnology__u_getLevel_0__h(this.jself) * 10))));
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: RepairTechnologyDesc) m_isSelfUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSelfUpgradeable_0__p_rZ;

