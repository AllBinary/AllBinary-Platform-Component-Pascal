(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.health*)

(*jclass Health extends Object implements HealthInterface*)
TYPE
  Health* = POINTER TO HealthDesc;
  HealthDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_health*: INTEGER;
    f_maxHealth*: INTEGER;
    f_healthListenerInterface*: Object;
  END;
VAR
  Health__sinit: BOOLEAN;
  Health__sv_NULL_HEALTH*: Object;
  Health__sv_NAME*: Object;
  Health__sv_HEALTH_LABEL*: Object;
  Health__sv_MAX_HEALTH_LABEL*: Object;
PROCEDURE Health__sget_NULL_HEALTH*(): Object; BEGIN Health__clinit(); RETURN Health__sv_NULL_HEALTH END Health__sget_NULL_HEALTH;
PROCEDURE Health__sset_NULL_HEALTH*(v: Object): Object; BEGIN Health__clinit(); Health__sv_NULL_HEALTH := v; RETURN v END Health__sset_NULL_HEALTH;
PROCEDURE Health__sget_NAME*(): Object; BEGIN Health__clinit(); RETURN Health__sv_NAME END Health__sget_NAME;
PROCEDURE Health__sset_NAME*(v: Object): Object; BEGIN Health__clinit(); Health__sv_NAME := v; RETURN v END Health__sset_NAME;
PROCEDURE Health__sget_HEALTH_LABEL*(): Object; BEGIN Health__clinit(); RETURN Health__sv_HEALTH_LABEL END Health__sget_HEALTH_LABEL;
PROCEDURE Health__sset_HEALTH_LABEL*(v: Object): Object; BEGIN Health__clinit(); Health__sv_HEALTH_LABEL := v; RETURN v END Health__sset_HEALTH_LABEL;
PROCEDURE Health__sget_MAX_HEALTH_LABEL*(): Object; BEGIN Health__clinit(); RETURN Health__sv_MAX_HEALTH_LABEL END Health__sget_MAX_HEALTH_LABEL;
PROCEDURE Health__sset_MAX_HEALTH_LABEL*(v: Object): Object; BEGIN Health__clinit(); Health__sv_MAX_HEALTH_LABEL := v; RETURN v END Health__sset_MAX_HEALTH_LABEL;
PROCEDURE Health__clinit*();
BEGIN
    IF Health__sinit THEN RETURN END;
    Health__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Health__sv_NULL_HEALTH := Health__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
    Health__sv_NAME := jr_str("Health Resource");
    IF jr_exc # NIL THEN RETURN END;
    Health__sv_HEALTH_LABEL := jr_str("Health: ");
    IF jr_exc # NIL THEN RETURN END;
    Health__sv_MAX_HEALTH_LABEL := jr_str(" Max: ");
    IF jr_exc # NIL THEN RETURN END;
END Health__clinit;
PROCEDURE Health__initFields*(this: Health);
BEGIN
    this.f_healthListenerInterface := NullHealthListener__sget_NULL_HEALTH_LISTENER();
    IF jr_exc # NIL THEN RETURN END;
END Health__initFields;
PROCEDURE Health__init_1__pI*(this: Health; l_maxHealth: INTEGER);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Health__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        Health__u_setMaxHealth_1__hI(this, l_maxHealth);
        IF jr_exc # NIL THEN RETURN END;
        Health__u_setHealth_1__hI(this, l_maxHealth);
        IF jr_exc # NIL THEN RETURN END;
END Health__init_1__pI;
PROCEDURE Health__new_1__pI*(l_maxHealth: INTEGER): Object;
  VAR this: Health;
BEGIN
    Health__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Health__init_1__pI(this, l_maxHealth);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Health__new_1__pI;
PROCEDURE (VAR this: HealthDesc) m_heal_1__pI_rV*(l_ahealth: INTEGER), EXTENSIBLE;
  VAR
    l_newHealth: INTEGER;
BEGIN
        l_newHealth := (Health__u_getHealth_0__h(this.jself) + l_ahealth);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_newHealth > Health__u_getMaxHealth_0__h(this.jself)) THEN
            Health__u_setHealth_1__hI(this.jself, Health__u_getMaxHealth_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            Health__u_setHealth_1__hI(this.jself, l_newHealth);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_heal_1__pI_rV;
PROCEDURE (VAR this: HealthDesc) m_healMax_0__p_rV*(), EXTENSIBLE;
BEGIN
        Health__u_setHealth_1__hI(this.jself, Health__u_getMaxHealth_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_healMax_0__p_rV;
PROCEDURE (VAR this: HealthDesc) m_isDamaged_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (Health__u_getHealth_0__h(this.jself) # Health__u_getMaxHealth_0__h(this.jself)) THEN
            RETURN TRUE;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isDamaged_0__p_rZ;
PROCEDURE (VAR this: HealthDesc) m_damage_1__pI_rV*(l_ahealth: INTEGER), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_health: INTEGER;
BEGIN
        IF (l_ahealth < 0) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("******* Trying to heal when damaging. Damage: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_ahealth);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, Health__u_toString_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            ForcedLogUtil__s_log_2__hTO(jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself);
            IF jr_exc # NIL THEN RETURN END;
            RETURN;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_health := (Health__u_getHealth_0__h(this.jself) - l_ahealth);
        IF jr_exc # NIL THEN RETURN END;
        Health__u_setHealth_1__hI(this.jself, l_health);
        IF jr_exc # NIL THEN RETURN END;
END m_damage_1__pI_rV;
PROCEDURE (VAR this: HealthDesc) m_isAlive_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        IF (Health__u_getHealth_0__h(this.jself) <= 0) THEN
            RETURN FALSE;
        ELSE
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
    RETURN FALSE;
END m_isAlive_0__p_rZ;
PROCEDURE (VAR this: HealthDesc) m_getMaxHealth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_maxHealth;
    RETURN 0;
END m_getMaxHealth_0__p_rI;
PROCEDURE (VAR this: HealthDesc) m_setMaxHealth_1__pI_rV*(l_maxHealth: INTEGER), EXTENSIBLE;
BEGIN
        this.f_maxHealth := l_maxHealth;
END m_setMaxHealth_1__pI_rV;
PROCEDURE (VAR this: HealthDesc) m_setHealth_1__pI_rV*(l_health: INTEGER), EXTENSIBLE;
BEGIN
        IF (l_health > Health__u_getMaxHealth_0__h(this.jself)) THEN
            this.f_health := Health__u_getMaxHealth_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (l_health < 0) THEN
            this.f_health := 0;
        ELSE
            this.f_health := l_health;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_healthListenerInterface # NIL) THEN
            jm_onHealthChange_0__h__cHealthListenerInterface(this.f_healthListenerInterface);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_setHealth_1__pI_rV;
PROCEDURE (VAR this: HealthDesc) m_getHealth_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_health;
    RETURN 0;
END m_getHealth_0__p_rI;
PROCEDURE (VAR this: HealthDesc) m_addListener_1__pO_rV*(l_healthGraphic: Object), EXTENSIBLE;
BEGIN
        this.f_healthListenerInterface := l_healthGraphic;
END m_addListener_1__pO_rV;
PROCEDURE (VAR this: HealthDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, Health__sget_HEALTH_LABEL());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_health);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, Health__sget_MAX_HEALTH_LABEL());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_maxHealth);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

