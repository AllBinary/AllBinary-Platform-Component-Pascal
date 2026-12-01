(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.transition.shake*)

(*jclass ShakeEventFactory extends Object*)
TYPE
  ShakeEventFactory* = POINTER TO ShakeEventFactoryDesc;
  ShakeEventFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_MICRO*: Object;
    f_SMALL*: Object;
    f_MEDIUM*: Object;
    f_LARGE*: Object;
  END;
VAR
  ShakeEventFactory__sinit: BOOLEAN;
  ShakeEventFactory__sv_instance*: Object;
PROCEDURE ShakeEventFactory__sget_instance*(): Object; BEGIN ShakeEventFactory__clinit(); RETURN ShakeEventFactory__sv_instance END ShakeEventFactory__sget_instance;
PROCEDURE ShakeEventFactory__sset_instance*(v: Object): Object; BEGIN ShakeEventFactory__clinit(); ShakeEventFactory__sv_instance := v; RETURN v END ShakeEventFactory__sset_instance;
PROCEDURE ShakeEventFactory__clinit*();
BEGIN
    IF ShakeEventFactory__sinit THEN RETURN END;
    ShakeEventFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ShakeEventFactory__sv_instance := ShakeEventFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShakeEventFactory__clinit;
PROCEDURE ShakeEventFactory__initFields*(this: ShakeEventFactory);
BEGIN
    this.f_MICRO := ShakeEvent__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_SMALL := ShakeEvent__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_MEDIUM := ShakeEvent__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_LARGE := ShakeEvent__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShakeEventFactory__initFields;
PROCEDURE ShakeEventFactory__init_0__p*(this: ShakeEventFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShakeEventFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShakeEventFactory__init_0__p;
PROCEDURE ShakeEventFactory__new_0__p*(): Object;
  VAR this: ShakeEventFactory;
BEGIN
    ShakeEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShakeEventFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShakeEventFactory__new_0__p;
PROCEDURE ShakeEventFactory__s_getInstance_0__p*(): Object;
BEGIN
    ShakeEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ShakeEventFactory__sget_instance();
    RETURN NIL;
END ShakeEventFactory__s_getInstance_0__p;
PROCEDURE (VAR this: ShakeEventFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;

