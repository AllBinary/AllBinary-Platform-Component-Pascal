(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.layer.hud.basic.life*)

(*jclass LivesHudWidget extends BasicHud implements PaintableInterface*)
TYPE
  LivesHudWidget* = POINTER TO LivesHudWidgetDesc;
  LivesHudWidgetDesc* = EXTENSIBLE RECORD (BasicHudDesc)
    f_lifeInterface*: Object;
    f_xArray*: JIntArray;
    f_animationInterface*: Object;
  END;
VAR
  LivesHudWidget__sinit: BOOLEAN;
PROCEDURE LivesHudWidget__clinit*();
BEGIN
    IF LivesHudWidget__sinit THEN RETURN END;
    LivesHudWidget__sinit := TRUE;
    BasicHud__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LivesHudWidget__clinit;
PROCEDURE LivesHudWidget__initFields*(this: LivesHudWidget);
BEGIN
END LivesHudWidget__initFields;
PROCEDURE LivesHudWidget__init_4__pOOII*(this: LivesHudWidget; l_animationInterface: Object; l_lifeInterface: Object; l_location: INTEGER; l_direction: INTEGER);
  VAR
    l_size: INTEGER;
BEGIN
        BasicHud__init_4__hIIIO(this, l_location, l_direction, 2, jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        LivesHudWidget__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_lifeInterface := l_lifeInterface;
        l_size := jm_getMaxlives_0__h__cLife(LivesHudWidget__u_getLifeInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_xArray := jr_newIntArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        this.f_animationInterface := l_animationInterface;
        this.f_updateMaxWidth := (jm_getMaxlives_0__h__cLife(this.f_lifeInterface) * 16);
        IF jr_exc # NIL THEN RETURN END;
        this.f_updateMaxHeight := 16;
END LivesHudWidget__init_4__pOOII;
PROCEDURE LivesHudWidget__new_4__pOOII*(l_animationInterface: Object; l_lifeInterface: Object; l_location: INTEGER; l_direction: INTEGER): Object;
  VAR this: LivesHudWidget;
BEGIN
    LivesHudWidget__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LivesHudWidget__init_4__pOOII(this, l_animationInterface, l_lifeInterface, l_location, l_direction);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LivesHudWidget__new_4__pOOII;
PROCEDURE (VAR this: LivesHudWidgetDesc) m_updateMeasurement_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_maxLives: INTEGER;
    l_index: INTEGER;
BEGIN
        LivesHudWidget__super_updateMeasurement_1__hO(this.jself, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_maxLives := jm_getMaxlives_0__h__cLife(LivesHudWidget__u_getLifeInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_maxLives) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_xArray.a[l_index] := (LivesHudWidget__u_getX_0__h(this.jself) + ((l_index * 16)));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_updateMeasurement_1__pO_rV;
PROCEDURE (VAR this: LivesHudWidgetDesc) m_onDisplayChangeEvent_1__pO_rV*(l_displayChangeEvent: Object), EXTENSIBLE;
BEGIN
        LivesHudWidget__super_onDisplayChangeEvent_1__hO(this.jself, l_displayChangeEvent);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_onDisplayChangeEvent_1__pO_rV;
PROCEDURE (VAR this: LivesHudWidgetDesc) m_setX_1__pI_rV*(l_x: INTEGER), EXTENSIBLE;
BEGIN
        LivesHudWidget__super_setX_1__hI(this.jself, l_x);
        IF jr_exc # NIL THEN RETURN END;
        this.f_myFontProcessor := this.f_updateMyFontProcessor;
END m_setX_1__pI_rV;
PROCEDURE (VAR this: LivesHudWidgetDesc) m_paint_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        jm_process_1__hO__cMyFontProcessor(this.f_myFontProcessor, l_graphics);
        IF jr_exc # NIL THEN RETURN END;
        l_index := jm_get_0__h__cLife(LivesHudWidget__u_getLifeInterface_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN END;
        WHILE (jr_predecI(l_index) >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_paintXY_3__hOII__cAnimation(this.f_animationInterface, l_graphics, this.f_xArray.a[l_index], LivesHudWidget__u_getY_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_paint_1__pO_rV;
PROCEDURE (VAR this: LivesHudWidgetDesc) m_paintThreed_1__pO_rV*(l_graphics: Object), EXTENSIBLE;
BEGIN
END m_paintThreed_1__pO_rV;
PROCEDURE (VAR this: LivesHudWidgetDesc) m_getLifeInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_lifeInterface;
    RETURN NIL;
END m_getLifeInterface_0__p_rO;

