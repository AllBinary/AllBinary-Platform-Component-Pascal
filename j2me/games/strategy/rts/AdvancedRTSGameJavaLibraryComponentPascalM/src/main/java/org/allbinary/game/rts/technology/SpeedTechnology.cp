(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.rts.technology*)

(*jclass SpeedTechnology extends Object implements RTSInterface*)
TYPE
  SpeedTechnology* = POINTER TO SpeedTechnologyDesc;
  SpeedTechnologyDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_level*: INTEGER;
    f_maxLevel*: INTEGER;
  END;
VAR
  SpeedTechnology__sinit: BOOLEAN;
PROCEDURE SpeedTechnology__clinit*();
BEGIN
    IF SpeedTechnology__sinit THEN RETURN END;
    SpeedTechnology__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SpeedTechnology__clinit;
PROCEDURE SpeedTechnology__initFields*(this: SpeedTechnology);
BEGIN
END SpeedTechnology__initFields;
PROCEDURE SpeedTechnology__init_1__pI*(this: SpeedTechnology; l_maxLevel: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SpeedTechnology__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_maxLevel := l_maxLevel;
END SpeedTechnology__init_1__pI;
PROCEDURE SpeedTechnology__new_1__pI*(l_maxLevel: INTEGER): Object;
  VAR this: SpeedTechnology;
BEGIN
    SpeedTechnology__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SpeedTechnology__init_1__pI(this, l_maxLevel);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SpeedTechnology__new_1__pI;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_isCompleted_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isCompleted_0__p_rZ;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_getPercentComplete_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getPercentComplete_0__p_rI;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_getLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_level;
    RETURN 0;
END m_getLevel_0__p_rI;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_getMaxLevel_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxLevel;
    RETURN 0;
END m_getMaxLevel_0__p_rI;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_getCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getCost_0__p_rI;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_downgrade_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_downgrade_0__p_rV;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_getDowngradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getDowngradeCost_0__p_rI;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_isDowngradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDowngradeable_0__p_rZ;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_getUpgradeCost_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN (((SpeedTechnology__u_getLevel_0__h(this.jself) * SpeedTechnology__u_getLevel_0__h(this.jself))) * 1000);
    RETURN 0;
END m_getUpgradeCost_0__p_rI;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_isUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (SpeedTechnology__u_getLevel_0__h(this.jself) < SpeedTechnology__u_getMaxLevel_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isUpgradeable_0__p_rZ;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_upgrade_0__p_rV*(), EXTENSIBLE;
  VAR
    l_unitTechnologySingletonFactory: Object;
BEGIN
        this.f_level := this.f_level + 1;
        l_unitTechnologySingletonFactory := UnitTechnologySingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_setSpeed_1__hI__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory, (jm_getSpeed_0__h__cUnitTechnologySingletonFactory(l_unitTechnologySingletonFactory) + ((SpeedTechnology__u_getLevel_0__h(this.jself) * 100))));
        IF jr_exc # NIL THEN RETURN END;
END m_upgrade_0__p_rV;
PROCEDURE (VAR this: SpeedTechnologyDesc) m_isSelfUpgradeable_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isSelfUpgradeable_0__p_rZ;

