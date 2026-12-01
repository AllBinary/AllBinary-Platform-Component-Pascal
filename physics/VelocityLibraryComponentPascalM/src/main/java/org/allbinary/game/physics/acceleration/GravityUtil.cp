(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.physics.acceleration*)

(*jclass GravityUtil extends Object*)
TYPE
  GravityUtil* = POINTER TO GravityUtilDesc;
  GravityUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_GAME_GRAVITY_VELOCITY*: INTEGER;
    f_MAX_GAME_VELOCITY*: INTEGER;
  END;
VAR
  GravityUtil__sinit: BOOLEAN;
  GravityUtil__sv_instance*: Object;
PROCEDURE GravityUtil__sget_instance*(): Object; BEGIN GravityUtil__clinit(); RETURN GravityUtil__sv_instance END GravityUtil__sget_instance;
PROCEDURE GravityUtil__sset_instance*(v: Object): Object; BEGIN GravityUtil__clinit(); GravityUtil__sv_instance := v; RETURN v END GravityUtil__sset_instance;
PROCEDURE GravityUtil__clinit*();
BEGIN
    IF GravityUtil__sinit THEN RETURN END;
    GravityUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GravityUtil__sv_instance := GravityUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GravityUtil__clinit;
PROCEDURE GravityUtil__initFields*(this: GravityUtil);
BEGIN
    this.f_GAME_GRAVITY_VELOCITY := 1800;
    this.f_MAX_GAME_VELOCITY := 18000;
END GravityUtil__initFields;
PROCEDURE GravityUtil__init_0__p*(this: GravityUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GravityUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GravityUtil__init_0__p;
PROCEDURE GravityUtil__new_0__p*(): Object;
  VAR this: GravityUtil;
BEGIN
    GravityUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GravityUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GravityUtil__new_0__p;
PROCEDURE GravityUtil__s_getInstance_0__p*(): Object;
BEGIN
    GravityUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GravityUtil__sget_instance();
    RETURN NIL;
END GravityUtil__s_getInstance_0__p;
PROCEDURE (VAR this: GravityUtilDesc) m_process_2__pOI_rV*(l_velocityProperties: Object; l_customGravity: INTEGER), EXTENSIBLE;
BEGIN
        jm_addint_1__hI__cBasicDecimal(jm_getVelocityYBasicDecimalP_0__h__cBasicVelocityProperties(l_velocityProperties), l_customGravity);
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOI_rV;

