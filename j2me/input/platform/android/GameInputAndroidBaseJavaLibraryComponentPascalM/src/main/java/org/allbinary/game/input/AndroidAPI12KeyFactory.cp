(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass AndroidAPI12KeyFactory extends AndroidAPI9KeyFactory*)
TYPE
  AndroidAPI12KeyFactory* = POINTER TO AndroidAPI12KeyFactoryDesc;
  AndroidAPI12KeyFactoryDesc* = EXTENSIBLE RECORD (AndroidAPI9KeyFactoryDesc)
  END;
VAR
  AndroidAPI12KeyFactory__sinit: BOOLEAN;
  AndroidAPI12KeyFactory__sv_instance12*: Object;
PROCEDURE AndroidAPI12KeyFactory__sget_instance12*(): Object; BEGIN AndroidAPI12KeyFactory__clinit(); RETURN AndroidAPI12KeyFactory__sv_instance12 END AndroidAPI12KeyFactory__sget_instance12;
PROCEDURE AndroidAPI12KeyFactory__sset_instance12*(v: Object): Object; BEGIN AndroidAPI12KeyFactory__clinit(); AndroidAPI12KeyFactory__sv_instance12 := v; RETURN v END AndroidAPI12KeyFactory__sset_instance12;
PROCEDURE AndroidAPI12KeyFactory__clinit*();
BEGIN
    IF AndroidAPI12KeyFactory__sinit THEN RETURN END;
    AndroidAPI12KeyFactory__sinit := TRUE;
    AndroidAPI9KeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidAPI12KeyFactory__sv_instance12 := jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END AndroidAPI12KeyFactory__clinit;
PROCEDURE AndroidAPI12KeyFactory__initFields*(this: AndroidAPI12KeyFactory);
BEGIN
END AndroidAPI12KeyFactory__initFields;
PROCEDURE AndroidAPI12KeyFactory__s_getAPI12Instance_0__p*(): Object;
BEGIN
    AndroidAPI12KeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (AndroidAPI12KeyFactory__sget_instance12() = jgetf_NULL_OBJECT__cNullUtil(NullUtil__s_getInstance_0__h())) THEN
            jr_setget(AndroidAPI12KeyFactory__sget_instance12(), AndroidAPI12KeyFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_AndroidAPI12KeyFactory(AndroidAPI12KeyFactory__sget_instance12());
    RETURN NIL;
END AndroidAPI12KeyFactory__s_getAPI12Instance_0__p;
PROCEDURE AndroidAPI12KeyFactory__init_0__p*(this: AndroidAPI12KeyFactory);
BEGIN
    AndroidAPI9KeyFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidAPI12KeyFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_1 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_1(), jr_str("BUTTON 1"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_10 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_10(), jr_str("BUTTON 10"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_11 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_11(), jr_str("BUTTON 11"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_12 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_12(), jr_str("BUTTON 12"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_13 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_13(), jr_str("BUTTON 13"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_14 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_14(), jr_str("BUTTON 14"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_15 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_15(), jr_str("BUTTON 15"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_16 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_16(), jr_str("BUTTON 16"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_2 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_2(), jr_str("BUTTON 2"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_3 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_3(), jr_str("BUTTON 3"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_4 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_4(), jr_str("BUTTON 4"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_5 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_5(), jr_str("BUTTON 5"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_6 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_6(), jr_str("BUTTON 6"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_7 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_7(), jr_str("BUTTON 7"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_8 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_8(), jr_str("BUTTON 8"));
        IF jr_exc # NIL THEN RETURN END;
        this.f_KEYCODE_BUTTON_9 := AndroidGameKey__new_2__hUT(KeyEvent__sget_KEYCODE_BUTTON_9(), jr_str("BUTTON 9"));
        IF jr_exc # NIL THEN RETURN END;
END AndroidAPI12KeyFactory__init_0__p;
PROCEDURE AndroidAPI12KeyFactory__new_0__p*(): Object;
  VAR this: AndroidAPI12KeyFactory;
BEGIN
    AndroidAPI12KeyFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidAPI12KeyFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidAPI12KeyFactory__new_0__p;

