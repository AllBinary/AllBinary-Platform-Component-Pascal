(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input*)

(*jclass AndroidNumberKeyToJ2MECanvasNumberKey extends Object*)
TYPE
  AndroidNumberKeyToJ2MECanvasNumberKey* = POINTER TO AndroidNumberKeyToJ2MECanvasNumberKeyDesc;
  AndroidNumberKeyToJ2MECanvasNumberKeyDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AndroidNumberKeyToJ2MECanvasNumberKey__sinit: BOOLEAN;
  AndroidNumberKeyToJ2MECanvasNumberKey__sv_androidtoJavaMicroEditionKeyMap*: JIntArray;
PROCEDURE AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap*(): JIntArray; BEGIN AndroidNumberKeyToJ2MECanvasNumberKey__clinit(); RETURN AndroidNumberKeyToJ2MECanvasNumberKey__sv_androidtoJavaMicroEditionKeyMap END AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap;
PROCEDURE AndroidNumberKeyToJ2MECanvasNumberKey__sset_androidtoJavaMicroEditionKeyMap*(v: JIntArray): JIntArray; BEGIN AndroidNumberKeyToJ2MECanvasNumberKey__clinit(); AndroidNumberKeyToJ2MECanvasNumberKey__sv_androidtoJavaMicroEditionKeyMap := v; RETURN v END AndroidNumberKeyToJ2MECanvasNumberKey__sset_androidtoJavaMicroEditionKeyMap;
PROCEDURE AndroidNumberKeyToJ2MECanvasNumberKey__clinit*();
BEGIN
    IF AndroidNumberKeyToJ2MECanvasNumberKey__sinit THEN RETURN END;
    AndroidNumberKeyToJ2MECanvasNumberKey__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AndroidNumberKeyToJ2MECanvasNumberKey__sv_androidtoJavaMicroEditionKeyMap := jr_newIntArray(17);
    IF jr_exc # NIL THEN RETURN END;
END AndroidNumberKeyToJ2MECanvasNumberKey__clinit;
PROCEDURE AndroidNumberKeyToJ2MECanvasNumberKey__initFields*(this: AndroidNumberKeyToJ2MECanvasNumberKey);
BEGIN
END AndroidNumberKeyToJ2MECanvasNumberKey__initFields;
PROCEDURE AndroidNumberKeyToJ2MECanvasNumberKey__s_init_0__p*();
BEGIN
    AndroidNumberKeyToJ2MECanvasNumberKey__clinit();
    IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_0(), Canvas__sget_KEY_NUM0());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_1(), Canvas__sget_KEY_NUM1());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_2(), Canvas__sget_KEY_NUM2());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_3(), Canvas__sget_KEY_NUM3());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_4(), Canvas__sget_KEY_NUM4());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_5(), Canvas__sget_KEY_NUM5());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_6(), Canvas__sget_KEY_NUM6());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_7(), Canvas__sget_KEY_NUM7());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_8(), Canvas__sget_KEY_NUM8());
        IF jr_exc # NIL THEN RETURN END;
        jr_asetIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), KeyEvent__sget_KEYCODE_9(), Canvas__sget_KEY_NUM9());
        IF jr_exc # NIL THEN RETURN END;
END AndroidNumberKeyToJ2MECanvasNumberKey__s_init_0__p;
PROCEDURE AndroidNumberKeyToJ2MECanvasNumberKey__init_0__p*(this: AndroidNumberKeyToJ2MECanvasNumberKey);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AndroidNumberKeyToJ2MECanvasNumberKey__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AndroidNumberKeyToJ2MECanvasNumberKey__init_0__p;
PROCEDURE AndroidNumberKeyToJ2MECanvasNumberKey__new_0__p*(): Object;
  VAR this: AndroidNumberKeyToJ2MECanvasNumberKey;
BEGIN
    AndroidNumberKeyToJ2MECanvasNumberKey__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AndroidNumberKeyToJ2MECanvasNumberKey__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AndroidNumberKeyToJ2MECanvasNumberKey__new_0__p;
PROCEDURE AndroidNumberKeyToJ2MECanvasNumberKey__s_getKey_1__pI*(l_key: INTEGER): INTEGER;
  VAR
    l_value: INTEGER;
BEGIN
    AndroidNumberKeyToJ2MECanvasNumberKey__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        IF (l_key < jr_alen(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap())) THEN
            l_value := jr_elemIntArray(AndroidNumberKeyToJ2MECanvasNumberKey__sget_androidtoJavaMicroEditionKeyMap(), l_key);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (l_value # 0) THEN
                RETURN l_value;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_key;
    RETURN 0;
END AndroidNumberKeyToJ2MECanvasNumberKey__s_getKey_1__pI;

