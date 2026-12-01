(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.rts.technology*)

(*jclass HealthTechnology extends Object implements RTSInterface*)
TYPE
  HealthTechnology* = POINTER TO HealthTechnologyDesc;
  HealthTechnologyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_level*: INTEGER;
    f_maxLevel*: INTEGER;
  END;
VAR
  HealthTechnology__sinit: BOOLEAN;
PROCEDURE HealthTechnology__clinit*();
BEGIN
    IF HealthTechnology__sinit THEN RETURN END;
    HealthTechnology__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthTechnology__clinit;
PROCEDURE HealthTechnology__initFields*(this: HealthTechnology);
BEGIN
END HealthTechnology__initFields;
PROCEDURE HealthTechnology__init_1__pI*(this: HealthTechnology; l_maxLevel: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HealthTechnology__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_maxLevel := l_maxLevel;
END HealthTechnology__init_1__pI;
PROCEDURE HealthTechnology__new_1__pI*(l_maxLevel: INTEGER): Object;
  VAR this: HealthTechnology;
BEGIN
    HealthTechnology__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthTechnology__init_1__pI(this, l_maxLevel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthTechnology__new_1__pI;
PROCEDURE (VAR this: HealthTechnologyDesc) m_isCompleted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCompleted_0__p_rZ;
PROCEDURE (VAR this: HealthTechnologyDesc) m_getPercentComplete_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getPercentComplete_0__p_rI;
PROCEDURE (VAR this: HealthTechnologyDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: HealthTechnologyDesc) m_getMaxLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxLevel;
    RETURN 0;
END m_getMaxLevel_0__p_rI;
PROCEDURE (VAR this: HealthTechnologyDesc) m_getCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getCost_0__p_rI;
PROCEDURE (VAR this: HealthTechnologyDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: HealthTechnologyDesc) m_getDowngradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDowngradeCost_0__p_rI;
PROCEDURE (VAR this: HealthTechnologyDesc) m_isDowngradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDowngradeable_0__p_rZ;
PROCEDURE (VAR this: HealthTechnologyDesc) m_getUpgradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (((HealthTechnology__u_getLevel_0__h(this.jself) * HealthTechnology__u_getLevel_0__h(this.jself))) * 1000);
    RETURN 0;
END m_getUpgradeCost_0__p_rI;
PROCEDURE (VAR this: HealthTechnologyDesc) m_isUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (HealthTechnology__u_getLevel_0__h(this.jself) < HealthTechnology__u_getMaxLevel_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isUpgradeable_0__p_rZ;
PROCEDURE (VAR this: HealthTechnologyDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
  VAR
    l_unitTechnologySingletonFactory: Object;
BEGIN
        this.f_level := this.f_level + 1;
        l_unitTechnologySingletonFactory := UnitTechnologySingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setHealth_1__hI__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory, (jm_getHealth_0__h__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory) + ((HealthTechnology__u_getLevel_0__h(this.jself) * 100))));
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: HealthTechnologyDesc) m_isSelfUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSelfUpgradeable_0__p_rZ;

