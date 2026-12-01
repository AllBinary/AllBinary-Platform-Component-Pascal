(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.page*)

(*jclass PageData extends Object*)
TYPE
  PageData* = POINTER TO PageDataDesc;
  PageDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
  END;
VAR
  PageData__sinit: BOOLEAN;
  PageData__sv_instance*: Object;
PROCEDURE PageData__sget_instance*(): Object; BEGIN PageData__clinit(); RETURN PageData__sv_instance END PageData__sget_instance;
PROCEDURE PageData__sset_instance*(v: Object): Object; BEGIN PageData__clinit(); PageData__sv_instance := v; RETURN v END PageData__sset_instance;
PROCEDURE PageData__clinit*();
BEGIN
    IF PageData__sinit THEN RETURN END;
    PageData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PageData__sv_instance := PageData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PageData__clinit;
PROCEDURE PageData__initFields*(this: PageData);
BEGIN
    this.f_NAME := jr_str("PAGE_NAME");
    IF jr_exc # NIL THEN RETURN END;
END PageData__initFields;
PROCEDURE PageData__s_getInstance_0__p*(): Object;
BEGIN
    PageData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PageData__sget_instance();
    RETURN NIL;
END PageData__s_getInstance_0__p;
PROCEDURE PageData__init_0__p*(this: PageData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PageData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PageData__init_0__p;
PROCEDURE PageData__new_0__p*(): Object;
  VAR this: PageData;
BEGIN
    PageData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PageData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PageData__new_0__p;

