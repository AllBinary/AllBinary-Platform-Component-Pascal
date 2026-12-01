(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass CurrentlyPressedTouchButtonSingleton extends Object*)
TYPE
  CurrentlyPressedTouchButtonSingleton* = POINTER TO CurrentlyPressedTouchButtonSingletonDesc;
  CurrentlyPressedTouchButtonSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  CurrentlyPressedTouchButtonSingleton__sinit: BOOLEAN;
  CurrentlyPressedTouchButtonSingleton__sv_instance*: Object;
PROCEDURE CurrentlyPressedTouchButtonSingleton__sget_instance*(): Object; BEGIN CurrentlyPressedTouchButtonSingleton__clinit(); RETURN CurrentlyPressedTouchButtonSingleton__sv_instance END CurrentlyPressedTouchButtonSingleton__sget_instance;
PROCEDURE CurrentlyPressedTouchButtonSingleton__sset_instance*(v: Object): Object; BEGIN CurrentlyPressedTouchButtonSingleton__clinit(); CurrentlyPressedTouchButtonSingleton__sv_instance := v; RETURN v END CurrentlyPressedTouchButtonSingleton__sset_instance;
PROCEDURE CurrentlyPressedTouchButtonSingleton__clinit*();
BEGIN
    IF CurrentlyPressedTouchButtonSingleton__sinit THEN RETURN END;
    CurrentlyPressedTouchButtonSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CurrentlyPressedTouchButtonSingleton__sv_instance := CurrentlyPressedTouchButtonSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CurrentlyPressedTouchButtonSingleton__clinit;
PROCEDURE CurrentlyPressedTouchButtonSingleton__initFields*(this: CurrentlyPressedTouchButtonSingleton);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CurrentlyPressedTouchButtonSingleton__initFields;
PROCEDURE CurrentlyPressedTouchButtonSingleton__s_getInstance_0__p*(): Object;
BEGIN
    CurrentlyPressedTouchButtonSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CurrentlyPressedTouchButtonSingleton__sget_instance();
    RETURN NIL;
END CurrentlyPressedTouchButtonSingleton__s_getInstance_0__p;
PROCEDURE CurrentlyPressedTouchButtonSingleton__init_0__p*(this: CurrentlyPressedTouchButtonSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CurrentlyPressedTouchButtonSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CurrentlyPressedTouchButtonSingleton__init_0__p;
PROCEDURE CurrentlyPressedTouchButtonSingleton__new_0__p*(): Object;
  VAR this: CurrentlyPressedTouchButtonSingleton;
BEGIN
    CurrentlyPressedTouchButtonSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CurrentlyPressedTouchButtonSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CurrentlyPressedTouchButtonSingleton__new_0__p;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_list);
    RETURN 0;
END m_size_0__p_rI;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDesc) m_removeAt_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_TouchButtonInput(jm_removeAt_1__hI__cBasicArrayList(this.f_list, l_index));
    RETURN NIL;
END m_removeAt_1__pI_rO;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDesc) m_remove_1__pO_rZ*(l_touchButtonInput: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_remove_1__hO__cBasicArrayList(this.f_list, l_touchButtonInput);
    RETURN FALSE;
END m_remove_1__pO_rZ;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDesc) m_get_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_TouchButtonInput(jr_elemObjArray(jgetf_objectArray__cBasicArrayList(this.f_list), l_index));
    RETURN NIL;
END m_get_1__pI_rO;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDesc) m_contains_1__pO_rZ*(l_touchButtonInput: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN jm_contains_1__hO__cBasicArrayList(this.f_list, l_touchButtonInput);
    RETURN FALSE;
END m_contains_1__pO_rZ;
PROCEDURE (VAR this: CurrentlyPressedTouchButtonSingletonDesc) m_add_1__pO_rV*(l_touchButtonInput: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_touchButtonInput);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;

