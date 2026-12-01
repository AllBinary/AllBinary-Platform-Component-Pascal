(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.health*)

(*jclass HealthHudWidget extends BasicHud implements PaintableInterface HealthListenerInterface*)
TYPE
  HealthHudWidget* = POINTER TO HealthHudWidgetDesc;
  HealthHudWidgetDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_healthScale*: INTEGER;
    f_animationInterface*: Object;
    f_healthInterface*: Object;
    f_max*: INTEGER;
    f_xArray*: JIntArray;
    f_gameTickTimeDelayHelper*: Object;
    f_timeDelayHelper*: Object;
    f_slowBeatTimeDelayHelper*: Object;
    f_mediumBeatTimeDelayHelper*: Object;
    f_fastBeatTimeDelayHelper*: Object;
  END;
VAR
  HealthHudWidget__sinit: BOOLEAN;
PROCEDURE HealthHudWidget__clinit*();
BEGIN
    IF HealthHudWidget__sinit THEN RETURN END;
    HealthHudWidget__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HealthHudWidget__clinit;
PROCEDURE HealthHudWidget__initFields*(this: HealthHudWidget);
BEGIN
    this.f_gameTickTimeDelayHelper := GameTickTimeDelayHelperFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := NoTimeDelayHelper__sget_SINGLETON();
    IF jr_exc # NIL THEN RETURN END;
    this.f_slowBeatTimeDelayHelper := TimeDelayHelper__new_1__hI(1280);
    IF jr_exc # NIL THEN RETURN END;
    this.f_mediumBeatTimeDelayHelper := TimeDelayHelper__new_1__hI(640);
    IF jr_exc # NIL THEN RETURN END;
    this.f_fastBeatTimeDelayHelper := TimeDelayHelper__new_1__hI(320);
    IF jr_exc # NIL THEN RETURN END;
END HealthHudWidget__initFields;
PROCEDURE HealthHudWidget__init_4__pOOII*(this: HealthHudWidget; l_animationInterface: Object; l_healthInterface: Object; l_location: INTEGER; l_direction: INTEGER);
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, 2, jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        HealthHudWidget__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := l_animationInterface;
        this.f_healthInterface := l_healthInterface;
        jm_addListener_1__hO__cHealth(this.f_healthInterface, this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_healthScale := ((jr_idiv(jm_getMaxHealth_0__h__cHealth(this.f_healthInterface), 6)) + 1);
        IF jr_exc # NIL THEN RETURN END;
        HealthHudWidget__u_onHealthChange_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxWidth := (jm_getMaxHealth_0__h__cHealth(l_healthInterface) * 16);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxHeight := 16;
        this.f_xArray := jr_newIntArray(30);
        IF jr_exc # NIL THEN RETURN END;
        HealthHudWidget__u_update_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END HealthHudWidget__init_4__pOOII;
PROCEDURE HealthHudWidget__new_4__pOOII*(l_animationInterface: Object; l_healthInterface: Object; l_location: INTEGER; l_direction: INTEGER): Object;
  VAR this: HealthHudWidget;
BEGIN
    HealthHudWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HealthHudWidget__init_4__pOOII(this, l_animationInterface, l_healthInterface, l_location, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HealthHudWidget__new_4__pOOII;
PROCEDURE (VAR this: HealthHudWidgetDesc) m_update_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        IF (this.f_xArray # NIL) THEN
            l_index := 0;
            WHILE (l_index < jr_alen(this.f_xArray)) DO
                IF jr_exc # NIL THEN RETURN END;
                this.f_xArray.a[l_index] := (HealthHudWidget__u_getX_0__h(this.jself) + ((l_index * 16)));
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_0__p_rV;
PROCEDURE (VAR this: HealthHudWidgetDesc) m_setX_1__pI_rV*(l_x: INTEGER), EXTENSIBLE;
BEGIN
        HealthHudWidget__super_setX_1__hI(this.jself, l_x);
        IF jr_exc # NIL THEN RETURN END;
        HealthHudWidget__u_update_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN END;
END m_setX_1__pI_rV;
PROCEDURE (VAR this: HealthHudWidgetDesc) m_onHealthChange_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_max := (jr_idiv(jm_getHealth_0__h__cHealth(this.f_healthInterface), this.f_healthScale));
        IF jr_exc # NIL THEN RETURN END;
        this.f_timeDelayHelper := NoTimeDelayHelper__sget_SINGLETON();
        IF jr_exc # NIL THEN RETURN END;
        IF ((this.f_max <= 1) & jm_isAlive_0__h__cHealth(this.f_healthInterface)) THEN
            this.f_max := 1;
            IF ((this.f_healthScale - jm_getHealth_0__h__cHealth(this.f_healthInterface)) > jr_idiv(((this.f_healthScale * 2)), 3)) THEN
                this.f_timeDelayHelper := this.f_slowBeatTimeDelayHelper;
            ELSIF ((this.f_healthScale - jm_getHealth_0__h__cHealth(this.f_healthInterface)) > jr_idiv(this.f_healthScale, 3)) THEN
                this.f_timeDelayHelper := this.f_mediumBeatTimeDelayHelper;
            ELSE
                this.f_timeDelayHelper := this.f_fastBeatTimeDelayHelper;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_onHealthChange_0__p_rV;
PROCEDURE (VAR this: HealthHudWidgetDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < this.f_max) DO
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(this.f_gameTickTimeDelayHelper)) THEN
                jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, this.f_xArray.a[l_index], HealthHudWidget__u_getY_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: HealthHudWidgetDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;

