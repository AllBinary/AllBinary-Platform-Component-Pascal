(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass TagHelper extends Object implements TagHelperInterface*)
TYPE
  TagHelper* = POINTER TO TagHelperDesc;
  TagHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  TagHelper__sinit: BOOLEAN;
PROCEDURE TagHelper__clinit*();
BEGIN
    IF TagHelper__sinit THEN RETURN END;
    TagHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TagHelper__clinit;
PROCEDURE TagHelper__initFields*(this: TagHelper);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TagHelper__initFields;
PROCEDURE TagHelper__init_0__p*(this: TagHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TagHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TagHelper__init_0__p;
PROCEDURE TagHelper__new_0__p*(): Object;
  VAR this: TagHelper;
BEGIN
    TagHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TagHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TagHelper__new_0__p;

