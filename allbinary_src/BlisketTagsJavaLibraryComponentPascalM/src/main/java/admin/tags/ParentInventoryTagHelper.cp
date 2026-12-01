(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass ParentInventoryTagHelper extends Object*)
TYPE
  ParentInventoryTagHelper* = POINTER TO ParentInventoryTagHelperDesc;
  ParentInventoryTagHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ParentInventoryTagHelper__sinit: BOOLEAN;
  ParentInventoryTagHelper__sv_instance*: Object;
PROCEDURE ParentInventoryTagHelper__sget_instance*(): Object; BEGIN ParentInventoryTagHelper__clinit(); RETURN ParentInventoryTagHelper__sv_instance END ParentInventoryTagHelper__sget_instance;
PROCEDURE ParentInventoryTagHelper__sset_instance*(v: Object): Object; BEGIN ParentInventoryTagHelper__clinit(); ParentInventoryTagHelper__sv_instance := v; RETURN v END ParentInventoryTagHelper__sset_instance;
PROCEDURE ParentInventoryTagHelper__clinit*();
BEGIN
    IF ParentInventoryTagHelper__sinit THEN RETURN END;
    ParentInventoryTagHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ParentInventoryTagHelper__sv_instance := ParentInventoryTagHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ParentInventoryTagHelper__clinit;
PROCEDURE ParentInventoryTagHelper__initFields*(this: ParentInventoryTagHelper);
BEGIN
END ParentInventoryTagHelper__initFields;
PROCEDURE ParentInventoryTagHelper__init_0__p*(this: ParentInventoryTagHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ParentInventoryTagHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ParentInventoryTagHelper__init_0__p;
PROCEDURE ParentInventoryTagHelper__new_0__p*(): Object;
  VAR this: ParentInventoryTagHelper;
BEGIN
    ParentInventoryTagHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ParentInventoryTagHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ParentInventoryTagHelper__new_0__p;
PROCEDURE ParentInventoryTagHelper__s_getInstance_0__p*(): Object;
BEGIN
    ParentInventoryTagHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ParentInventoryTagHelper__sget_instance();
    RETURN NIL;
END ParentInventoryTagHelper__s_getInstance_0__p;
PROCEDURE (VAR this: ParentInventoryTagHelperDesc) m_isValid_2__pOO_rV*(l_tagClass: Object; l_parentTag: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF (l_parentTag = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("Must have parent tag.")));
            IF jr_exc # NIL THEN RETURN END;
        ELSIF (~(jisa_HelperTag(l_parentTag))) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Must have at least a "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("tags.HelperTag"));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" as parent"));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("and not: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h(jr_classOf(l_parentTag)));
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_isValid_2__pOO_rV;

