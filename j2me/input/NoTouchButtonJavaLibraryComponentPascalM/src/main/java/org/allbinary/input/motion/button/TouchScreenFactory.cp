(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchScreenFactory extends Object*)
TYPE
  TouchScreenFactory* = POINTER TO TouchScreenFactoryDesc;
  TouchScreenFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_multiTouch*: BOOLEAN;
    f_touch*: BOOLEAN;
    f_touchScreenType*: Object;
  END;
VAR
  TouchScreenFactory__sinit: BOOLEAN;
  TouchScreenFactory__sv_SINGLETON*: Object;
PROCEDURE TouchScreenFactory__sget_SINGLETON*(): Object; BEGIN TouchScreenFactory__clinit(); RETURN TouchScreenFactory__sv_SINGLETON END TouchScreenFactory__sget_SINGLETON;
PROCEDURE TouchScreenFactory__sset_SINGLETON*(v: Object): Object; BEGIN TouchScreenFactory__clinit(); TouchScreenFactory__sv_SINGLETON := v; RETURN v END TouchScreenFactory__sset_SINGLETON;
PROCEDURE TouchScreenFactory__clinit*();
BEGIN
    IF TouchScreenFactory__sinit THEN RETURN END;
    TouchScreenFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenFactory__sv_SINGLETON := TouchScreenFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenFactory__clinit;
PROCEDURE TouchScreenFactory__initFields*(this: TouchScreenFactory);
BEGIN
    this.f_touchScreenType := jgetf_NOTOUCH__cTouchScreenTypesFactory(TouchScreenTypesFactory__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenFactory__initFields;
PROCEDURE TouchScreenFactory__init_0__p*(this: TouchScreenFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchScreenFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchScreenFactory__init_0__p;
PROCEDURE TouchScreenFactory__new_0__p*(): Object;
  VAR this: TouchScreenFactory;
BEGIN
    TouchScreenFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchScreenFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchScreenFactory__new_0__p;
PROCEDURE TouchScreenFactory__s_getInstance_0__p*(): Object;
BEGIN
    TouchScreenFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TouchScreenFactory__sget_SINGLETON();
    RETURN NIL;
END TouchScreenFactory__s_getInstance_0__p;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_isMultiTouch_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_multiTouch;
    RETURN FALSE;
END m_isMultiTouch_0__p_rZ;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_setTouch_1__pZ_rV*(l_touch: BOOLEAN), EXTENSIBLE;
BEGIN
END m_setTouch_1__pZ_rV;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_isTouch_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN this.f_touch;
    RETURN FALSE;
END m_isTouch_0__p_rZ;
PROCEDURE (VAR this: TouchScreenFactoryDesc) m_getTouchScreenType_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_touchScreenType;
    RETURN NIL;
END m_getTouchScreenType_0__p_rO;

