(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.weapon*)

(*jclass TempExplosionWeaponLayer extends SimpleWeaponLayer*)
TYPE
  TempExplosionWeaponLayer* = POINTER TO TempExplosionWeaponLayerDesc;
  TempExplosionWeaponLayerDesc* = EXTENSIBLE RECORD (SimpleWeaponLayerDesc)
    f_weaponProperties*: Object;
    f_timeDelayHelper*: Object;
  END;
VAR
  TempExplosionWeaponLayer__sinit: BOOLEAN;
PROCEDURE TempExplosionWeaponLayer__clinit*();
BEGIN
    IF TempExplosionWeaponLayer__sinit THEN RETURN END;
    TempExplosionWeaponLayer__sinit := TRUE;
    SimpleWeaponLayer__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TempExplosionWeaponLayer__clinit;
PROCEDURE TempExplosionWeaponLayer__initFields*(this: TempExplosionWeaponLayer);
BEGIN
    this.f_weaponProperties := WeaponProperties__new_5__hJJIII((-jr_long(1)), (-jr_long(1)), 0, 1000, jr_i16(0));
    IF jr_exc # NIL THEN RETURN END;
    this.f_timeDelayHelper := TimeDelayHelper__new_1__hI(0);
    IF jr_exc # NIL THEN RETURN END;
END TempExplosionWeaponLayer__initFields;
PROCEDURE TempExplosionWeaponLayer__init_6__pTOOOOI*(this: TempExplosionWeaponLayer; l_name: Object; l_movement: Object; l_animationInterface: Object; l_rectangle: Object; l_viewPosition: Object; l_timeDelay: INTEGER);
BEGIN
        SimpleWeaponLayer__init_8__hTOIOOOOO(this, l_name, RemoteInfo__sget_REMOTE_INFO(), (-1), l_movement, l_animationInterface, SimpleWeaponLayer__s_createDestroyed_0__h(), l_rectangle, l_viewPosition);
        IF jr_exc # NIL THEN RETURN END;
        TempExplosionWeaponLayer__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        jr_setget(jgetf_delay__cTimeDelayHelper(this.f_timeDelayHelper), l_timeDelay);
        IF jr_exc # NIL THEN RETURN END;
END TempExplosionWeaponLayer__init_6__pTOOOOI;
PROCEDURE TempExplosionWeaponLayer__new_6__pTOOOOI*(l_name: Object; l_movement: Object; l_animationInterface: Object; l_rectangle: Object; l_viewPosition: Object; l_timeDelay: INTEGER): Object;
  VAR this: TempExplosionWeaponLayer;
BEGIN
    TempExplosionWeaponLayer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TempExplosionWeaponLayer__init_6__pTOOOOI(this, l_name, l_movement, l_animationInterface, l_rectangle, l_viewPosition, l_timeDelay);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TempExplosionWeaponLayer__new_6__pTOOOOI;
PROCEDURE (VAR this: TempExplosionWeaponLayerDesc) m_processTick_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
        IF jm_isTime_1__hJ__cTimeDelayHelper(this.f_timeDelayHelper, jgetf_startTime__cGameTickTimeDelayHelper(GameTickTimeDelayHelperFactory__s_getInstance_0__h())) THEN
            jm_collide_2__hOO__cCollidableBaseBehavior(TempExplosionWeaponLayer__u_getCollidableInferface_0__h(this.jself), this.jself, this.jself);
            IF jr_exc # NIL THEN RETURN END;
            this.f_totalDamage := (TempExplosionWeaponLayer__u_getInitDamage_0__h(this.jself) + 1);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        TempExplosionWeaponLayer__super_processTick_1__hO(this.jself, l_allBinaryLayerManager);
        IF jr_exc # NIL THEN RETURN END;
END m_processTick_1__pO_rV;

