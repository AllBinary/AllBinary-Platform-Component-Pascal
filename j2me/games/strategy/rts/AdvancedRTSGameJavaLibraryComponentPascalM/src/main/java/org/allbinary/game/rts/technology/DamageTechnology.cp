(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.rts.technology*)

(*jclass DamageTechnology extends Object implements RTSInterface*)
TYPE
  DamageTechnology* = POINTER TO DamageTechnologyDesc;
  DamageTechnologyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_level*: INTEGER;
    f_maxLevel*: INTEGER;
  END;
VAR
  DamageTechnology__sinit: BOOLEAN;
PROCEDURE DamageTechnology__clinit*();
BEGIN
    IF DamageTechnology__sinit THEN RETURN END;
    DamageTechnology__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DamageTechnology__clinit;
PROCEDURE DamageTechnology__initFields*(this: DamageTechnology);
BEGIN
END DamageTechnology__initFields;
PROCEDURE DamageTechnology__init_1__pI*(this: DamageTechnology; l_maxLevel: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DamageTechnology__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_maxLevel := l_maxLevel;
END DamageTechnology__init_1__pI;
PROCEDURE DamageTechnology__new_1__pI*(l_maxLevel: INTEGER): Object;
  VAR this: DamageTechnology;
BEGIN
    DamageTechnology__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DamageTechnology__init_1__pI(this, l_maxLevel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DamageTechnology__new_1__pI;
PROCEDURE (VAR this: DamageTechnologyDesc) m_isCompleted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCompleted_0__p_rZ;
PROCEDURE (VAR this: DamageTechnologyDesc) m_getPercentComplete_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getPercentComplete_0__p_rI;
PROCEDURE (VAR this: DamageTechnologyDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: DamageTechnologyDesc) m_getMaxLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxLevel;
    RETURN 0;
END m_getMaxLevel_0__p_rI;
PROCEDURE (VAR this: DamageTechnologyDesc) m_getCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getCost_0__p_rI;
PROCEDURE (VAR this: DamageTechnologyDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: DamageTechnologyDesc) m_getDowngradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDowngradeCost_0__p_rI;
PROCEDURE (VAR this: DamageTechnologyDesc) m_isDowngradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDowngradeable_0__p_rZ;
PROCEDURE (VAR this: DamageTechnologyDesc) m_getUpgradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (((DamageTechnology__u_getLevel_0__h(this.jself) * DamageTechnology__u_getLevel_0__h(this.jself))) * 1000);
    RETURN 0;
END m_getUpgradeCost_0__p_rI;
PROCEDURE (VAR this: DamageTechnologyDesc) m_isUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (DamageTechnology__u_getLevel_0__h(this.jself) < DamageTechnology__u_getMaxLevel_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isUpgradeable_0__p_rZ;
PROCEDURE (VAR this: DamageTechnologyDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
  VAR
    l_unitTechnologySingletonFactory: Object;
BEGIN
        this.f_level := this.f_level + 1;
        l_unitTechnologySingletonFactory := UnitTechnologySingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setDamage_1__hI__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory, (jm_getDamage_0__h__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory) + ((DamageTechnology__u_getLevel_0__h(this.jself) * 100))));
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: DamageTechnologyDesc) m_isSelfUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSelfUpgradeable_0__p_rZ;

