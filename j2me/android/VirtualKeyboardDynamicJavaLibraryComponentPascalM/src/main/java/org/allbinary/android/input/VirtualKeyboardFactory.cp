(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input*)

(*jclass VirtualKeyboardFactory extends Object*)
TYPE
  VirtualKeyboardFactory* = POINTER TO VirtualKeyboardFactoryDesc;
  VirtualKeyboardFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  VirtualKeyboardFactory__sinit: BOOLEAN;
  VirtualKeyboardFactory__sv_virtualKeyboard*: Object;
PROCEDURE VirtualKeyboardFactory__sget_virtualKeyboard*(): Object; BEGIN VirtualKeyboardFactory__clinit(); RETURN VirtualKeyboardFactory__sv_virtualKeyboard END VirtualKeyboardFactory__sget_virtualKeyboard;
PROCEDURE VirtualKeyboardFactory__sset_virtualKeyboard*(v: Object): Object; BEGIN VirtualKeyboardFactory__clinit(); VirtualKeyboardFactory__sv_virtualKeyboard := v; RETURN v END VirtualKeyboardFactory__sset_virtualKeyboard;
PROCEDURE VirtualKeyboardFactory__clinit*();
BEGIN
    IF VirtualKeyboardFactory__sinit THEN RETURN END;
    VirtualKeyboardFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VirtualKeyboardFactory__sv_virtualKeyboard := VirtualKeyboard__sget_NULL_VIRTUAL_KEYBOARD();
    IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboardFactory__clinit;
PROCEDURE VirtualKeyboardFactory__initFields*(this: VirtualKeyboardFactory);
BEGIN
END VirtualKeyboardFactory__initFields;
PROCEDURE VirtualKeyboardFactory__init_0__p*(this: VirtualKeyboardFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VirtualKeyboardFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboardFactory__init_0__p;
PROCEDURE VirtualKeyboardFactory__new_0__p*(): Object;
  VAR this: VirtualKeyboardFactory;
BEGIN
    VirtualKeyboardFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VirtualKeyboardFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VirtualKeyboardFactory__new_0__p;
PROCEDURE VirtualKeyboardFactory__s_init_1__pO*(l_activity: Object);
  VAR
    l_SDK_VERSION: INTEGER;
BEGIN
    VirtualKeyboardFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_SDK_VERSION := jm_getVersion_0__h__cAndroidInfoFactory(AndroidInfoFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        IF (l_SDK_VERSION <= 2) THEN
            jr_setget(VirtualKeyboardFactory__sget_virtualKeyboard(), VirtualKeyboardAPI1__new_1__hO(l_activity));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jr_setget(VirtualKeyboardFactory__sget_virtualKeyboard(), VirtualKeyboardAPI3__new_1__hO(l_activity));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END VirtualKeyboardFactory__s_init_1__pO;
PROCEDURE VirtualKeyboardFactory__s_getInstance_0__p*(): Object;
BEGIN
    VirtualKeyboardFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VirtualKeyboardFactory__sget_virtualKeyboard();
    RETURN NIL;
END VirtualKeyboardFactory__s_getInstance_0__p;

