(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass GameAdStateFactory extends Object implements GameAdStateFactoryInterface*)
TYPE
  GameAdStateFactory* = POINTER TO GameAdStateFactoryDesc;
  GameAdStateFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_gameAdStateArray*: JObjArray;
    f_gameAdState*: Object;
  END;
VAR
  GameAdStateFactory__sinit: BOOLEAN;
  GameAdStateFactory__sv_instance*: Object;
PROCEDURE GameAdStateFactory__sget_instance*(): Object; BEGIN GameAdStateFactory__clinit(); RETURN GameAdStateFactory__sv_instance END GameAdStateFactory__sget_instance;
PROCEDURE GameAdStateFactory__sset_instance*(v: Object): Object; BEGIN GameAdStateFactory__clinit(); GameAdStateFactory__sv_instance := v; RETURN v END GameAdStateFactory__sset_instance;
PROCEDURE GameAdStateFactory__clinit*();
BEGIN
    IF GameAdStateFactory__sinit THEN RETURN END;
    GameAdStateFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GameAdStateFactory__sv_instance := GameAdStateFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GameAdStateFactory__clinit;
PROCEDURE GameAdStateFactory__initFields*(this: GameAdStateFactory);
BEGIN
    this.f_gameAdStateArray := jr_putObj(jr_newObjArray(1), 0, GameAdState__new_1__hO(AppNameLicensingAdConfiguration__new_0__h()));
    IF jr_exc # NIL THEN RETURN END;
    this.f_gameAdState := this.f_gameAdStateArray.a[0];
END GameAdStateFactory__initFields;
PROCEDURE GameAdStateFactory__init_0__p*(this: GameAdStateFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GameAdStateFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GameAdStateFactory__init_0__p;
PROCEDURE GameAdStateFactory__new_0__p*(): Object;
  VAR this: GameAdStateFactory;
BEGIN
    GameAdStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GameAdStateFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GameAdStateFactory__new_0__p;
PROCEDURE GameAdStateFactory__s_getInstance_0__p*(): Object;
BEGIN
    GameAdStateFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GameAdStateFactory__sget_instance();
    RETURN NIL;
END GameAdStateFactory__s_getInstance_0__p;
PROCEDURE (VAR this: GameAdStateFactoryDesc) m_getCurrentInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_gameAdState;
    RETURN NIL;
END m_getCurrentInstance_0__p_rO;
PROCEDURE (VAR this: GameAdStateFactoryDesc) m_getInstanceForApp_1__pO_rO*(l_softwareInformation: Object): Object, EXTENSIBLE;
BEGIN
        this.f_gameAdState := this.f_gameAdStateArray.a[0];
        RETURN this.f_gameAdStateArray.a[0];
    RETURN NIL;
END m_getInstanceForApp_1__pO_rO;
PROCEDURE (VAR this: GameAdStateFactoryDesc) m_isEnabled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isEnabled_0__p_rZ;

