(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer*)

(*jclass LayerUtil extends Object*)
TYPE
  LayerUtil* = POINTER TO LayerUtilDesc;
  LayerUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  LayerUtil__sinit: BOOLEAN;
  LayerUtil__sv_HASHTABLE*: Object;
PROCEDURE LayerUtil__sget_HASHTABLE*(): Object; BEGIN LayerUtil__clinit(); RETURN LayerUtil__sv_HASHTABLE END LayerUtil__sget_HASHTABLE;
PROCEDURE LayerUtil__sset_HASHTABLE*(v: Object): Object; BEGIN LayerUtil__clinit(); LayerUtil__sv_HASHTABLE := v; RETURN v END LayerUtil__sset_HASHTABLE;
PROCEDURE LayerUtil__clinit*();
BEGIN
    IF LayerUtil__sinit THEN RETURN END;
    LayerUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LayerUtil__sv_HASHTABLE := jr_str("Hashtable: ");
    IF jr_exc # NIL THEN RETURN END;
END LayerUtil__clinit;
PROCEDURE LayerUtil__initFields*(this: LayerUtil);
BEGIN
END LayerUtil__initFields;
PROCEDURE LayerUtil__init_0__p*(this: LayerUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LayerUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LayerUtil__init_0__p;
PROCEDURE LayerUtil__new_0__p*(): Object;
  VAR this: LayerUtil;
BEGIN
    LayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LayerUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LayerUtil__new_0__p;
PROCEDURE LayerUtil__s_toString_4__pOIII*(l_hashtable: Object; l_x: INTEGER; l_y: INTEGER; l_z: INTEGER): Object;
  VAR
    l_commonSeps: Object;
    l_positionStrings: Object;
    l_stringBuffer: Object;
BEGIN
    LayerUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_positionStrings := PositionStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, LayerUtil__sget_HASHTABLE());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_1__hO__cStringUtil(StringUtil__s_getInstance_0__h(), l_hashtable));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_X_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_x);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Y_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_y);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_Z_LABEL__cPositionStrings(l_positionStrings));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_z);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END LayerUtil__s_toString_4__pOIII;

