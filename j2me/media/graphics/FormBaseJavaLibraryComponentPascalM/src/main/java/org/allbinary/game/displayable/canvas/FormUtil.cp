(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass FormUtil extends Object*)
TYPE
  FormUtil* = POINTER TO FormUtilDesc;
  FormUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FormUtil__sinit: BOOLEAN;
  FormUtil__sv_instance*: Object;
PROCEDURE FormUtil__sget_instance*(): Object; BEGIN FormUtil__clinit(); RETURN FormUtil__sv_instance END FormUtil__sget_instance;
PROCEDURE FormUtil__sset_instance*(v: Object): Object; BEGIN FormUtil__clinit(); FormUtil__sv_instance := v; RETURN v END FormUtil__sset_instance;
PROCEDURE FormUtil__clinit*();
BEGIN
    IF FormUtil__sinit THEN RETURN END;
    FormUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FormUtil__sv_instance := FormUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FormUtil__clinit;
PROCEDURE FormUtil__initFields*(this: FormUtil);
BEGIN
END FormUtil__initFields;
PROCEDURE FormUtil__init_0__p*(this: FormUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FormUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FormUtil__init_0__p;
PROCEDURE FormUtil__new_0__p*(): Object;
  VAR this: FormUtil;
BEGIN
    FormUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FormUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FormUtil__new_0__p;
PROCEDURE FormUtil__s_getInstance_0__p*(): Object;
BEGIN
    FormUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FormUtil__sget_instance();
    RETURN NIL;
END FormUtil__s_getInstance_0__p;
PROCEDURE (VAR this: FormUtilDesc) m_createFormRectangle_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_displayInfo: Object;
    l_pointFactory: Object;
    l_rectangle: Object;
BEGIN
        l_displayInfo := DisplayInfoSingleton__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_pointFactory := PointFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_rectangle := Rectangle__new_3__hOII(jm_createXY_2__hII__cPointFactory(l_pointFactory, 30, 10), (jm_getLastWidth_0__h__cDisplayInfoSingleton(l_displayInfo) - 30), (jm_getLastHeight_0__h__cDisplayInfoSingleton(l_displayInfo) - 35));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_rectangle;
    RETURN NIL;
END m_createFormRectangle_0__p_rO;

