(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass AndroidAPI9KeyFactory extends AndroidKeyFactory*)
TYPE
  AndroidAPI9KeyFactory* = POINTER TO AndroidAPI9KeyFactoryDesc;
  AndroidAPI9KeyFactoryDesc* = EXTENSIBLE RECORD (AndroidKeyFactoryDesc)
  END;
VAR
  AndroidAPI9KeyFactory__sinit: BOOLEAN;
  AndroidAPI9KeyFactory__sv_instance*: Object;
PROCEDURE AndroidAPI9KeyFactory__sget_instance*(): Object; BEGIN AndroidAPI9KeyFactory__clinit(); RETURN AndroidAPI9KeyFactory__sv_instance END AndroidAPI9KeyFactory__sget_instance;
PROCEDURE AndroidAPI9KeyFactory__sset_instance*(v: Object): Object; BEGIN AndroidAPI9KeyFactory__clinit(); AndroidAPI9KeyFactory__sv_instance := v; RETURN v END AndroidAPI9KeyFactory__sset_instance;
PROCEDURE AndroidAPI9KeyFactory__clinit*();
BEGIN
    IF AndroidAPI9KeyFactory__sinit THEN RETURN END;
    AndroidAPI9KeyFactory__sinit := TRUE;
    AndroidKeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidAPI9KeyFactory__sv_instance := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AndroidAPI9KeyFactory__clinit;
PROCEDURE AndroidAPI9KeyFactory__initFields*(this: AndroidAPI9KeyFactory);
BEGIN
END AndroidAPI9KeyFactory__initFields;
PROCEDURE AndroidAPI9KeyFactory__s_getInstance_0__p*(): Object;
BEGIN
    AndroidAPI9KeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (AndroidAPI9KeyFactory__sget_instance() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(AndroidAPI9KeyFactory__sget_instance(), AndroidAPI9KeyFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_AndroidAPI9KeyFactory(AndroidAPI9KeyFactory__sget_instance());
    RETURN NIL;
END AndroidAPI9KeyFactory__s_getInstance_0__p;
PROCEDURE AndroidAPI9KeyFactory__init_0__p*(this: AndroidAPI9KeyFactory);
BEGIN
    AndroidKeyFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidAPI9KeyFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_L1 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_L1(), jr_str("BUTTON L1"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_R1 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_R1(), jr_str("BUTTON R1"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_THUMBR := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_THUMBR(), jr_str("BUTTON THUMBR"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_THUMBL := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_THUMBL(), jr_str("BUTTON THUMBL"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_START := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_START(), jr_str("BUTTON START"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_MODE := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_MODE(), jr_str("BUTTON MODE"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_B := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_B(), jr_str("BUTTON B"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_A := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_A(), jr_str("BUTTON A"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_X := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_X(), jr_str("BUTTON X"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_Y := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_Y(), jr_str("BUTTON Y"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_L2 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_L2(), jr_str("BUTTON L2"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_R2 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_R2(), jr_str("BUTTON R2"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_SELECT := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_SELECT(), jr_str("BUTTON SELECT"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_C := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_C(), jr_str("BUTTON C"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_Z := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_Z(), jr_str("BUTTON Z"));
        IF jr_exc # NIL THEN RETURN END;
END AndroidAPI9KeyFactory__init_0__p;
PROCEDURE AndroidAPI9KeyFactory__new_0__p*(): Object;
  VAR this: AndroidAPI9KeyFactory;
BEGIN
    AndroidAPI9KeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidAPI9KeyFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidAPI9KeyFactory__new_0__p;

