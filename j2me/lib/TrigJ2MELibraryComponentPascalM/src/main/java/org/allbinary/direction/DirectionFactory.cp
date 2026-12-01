(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.direction*)

(*jclass DirectionFactory extends Object*)
TYPE
  DirectionFactory* = POINTER TO DirectionFactoryDesc;
  DirectionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_LEFT*: Object;
    f_RIGHT*: Object;
    f_DOWN*: Object;
    f_UP*: Object;
    f_UP_LEFT*: Object;
    f_UP_RIGHT*: Object;
    f_DOWN_LEFT*: Object;
    f_DOWN_RIGHT*: Object;
    f_NOT_BORDERED_WITH*: Object;
    f_NO_DIRECTION*: Object;
    f_TOP*: Object;
    f_BOTTOM*: Object;
    f_ALL_DIRECTION*: Object;
  END;
VAR
  DirectionFactory__sinit: BOOLEAN;
  DirectionFactory__sv_instance*: Object;
PROCEDURE DirectionFactory__sget_instance*(): Object; BEGIN DirectionFactory__clinit(); RETURN DirectionFactory__sv_instance END DirectionFactory__sget_instance;
PROCEDURE DirectionFactory__sset_instance*(v: Object): Object; BEGIN DirectionFactory__clinit(); DirectionFactory__sv_instance := v; RETURN v END DirectionFactory__sset_instance;
PROCEDURE DirectionFactory__clinit*();
BEGIN
    IF DirectionFactory__sinit THEN RETURN END;
    DirectionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DirectionFactory__sv_instance := DirectionFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DirectionFactory__clinit;
PROCEDURE DirectionFactory__initFields*(this: DirectionFactory);
BEGIN
    this.f_NAME := jr_str("DIRECTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LEFT := Direction__new_4__hTTII(jgetf_LEFT__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()), jr_str("WEST"), 0, 1);
    IF jr_exc # NIL THEN RETURN END;
    this.f_RIGHT := Direction__new_4__hTTII(jgetf_RIGHT__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()), jr_str("EAST"), 1, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOWN := Direction__new_4__hTTII(jgetf_DOWN__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()), jr_str("SOUTH"), 2, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_UP := Direction__new_4__hTTII(jgetf_UP__cCommonPhoneStrings(CommonPhoneStrings__s_getInstance_0__h()), jr_str("NORTH"), 3, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT_BORDERED_WITH := Direction__new_4__hTTII(jr_str("NOT_BORDERED_WITH"), jr_str("NOT_BORDERED_WITH"), 8, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NO_DIRECTION := Direction__new_4__hTTII(jr_str("NO_DIRECTION"), jr_str("NO_DIRECTION"), 9, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOP := Direction__new_4__hTTII(jr_str("TOP"), jr_str("TOP"), 10, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_BOTTOM := Direction__new_4__hTTII(jr_str("BOTTOM"), jr_str("BOTTOM"), 11, 0);
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALL_DIRECTION := Direction__new_4__hTTII(jr_str("ALL_DIRECTION"), jr_str("ALL_DIRECTION"), 12, 0);
    IF jr_exc # NIL THEN RETURN END;
END DirectionFactory__initFields;
PROCEDURE DirectionFactory__s_getInstance_0__p*(): Object;
BEGIN
    DirectionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN DirectionFactory__sget_instance();
    RETURN NIL;
END DirectionFactory__s_getInstance_0__p;
PROCEDURE DirectionFactory__init_0__p*(this: DirectionFactory);
  VAR
    l_stringBuffer: Object;
    l_commonSeps: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DirectionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_UP_LEFT := Direction__new_4__hTTII(jr_str("UP LEFT"), jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getOtherName_0__h__cDirection(this.f_UP)), jgetf_SPACE__cCommonSeps(l_commonSeps)), jm_getOtherName_0__h__cDirection(this.f_LEFT))), 4, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        this.f_UP_RIGHT := Direction__new_4__hTTII(jr_str("UP RIGHT"), jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getOtherName_0__h__cDirection(this.f_UP)), jgetf_SPACE__cCommonSeps(l_commonSeps)), jm_getOtherName_0__h__cDirection(this.f_RIGHT))), 5, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DOWN_LEFT := Direction__new_4__hTTII(jr_str("DOWN LEFT"), jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getOtherName_0__h__cDirection(this.f_DOWN)), jgetf_SPACE__cCommonSeps(l_commonSeps)), jm_getOtherName_0__h__cDirection(this.f_LEFT))), 6, 0);
        IF jr_exc # NIL THEN RETURN END;
        jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
        IF jr_exc # NIL THEN RETURN END;
        this.f_DOWN_RIGHT := Direction__new_4__hTTII(jr_str("DOWN RIGHT"), jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getOtherName_0__h__cDirection(this.f_DOWN)), jgetf_SPACE__cCommonSeps(l_commonSeps)), jm_getOtherName_0__h__cDirection(this.f_RIGHT))), 7, 0);
        IF jr_exc # NIL THEN RETURN END;
END DirectionFactory__init_0__p;
PROCEDURE DirectionFactory__new_0__p*(): Object;
  VAR this: DirectionFactory;
BEGIN
    DirectionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DirectionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DirectionFactory__new_0__p;

