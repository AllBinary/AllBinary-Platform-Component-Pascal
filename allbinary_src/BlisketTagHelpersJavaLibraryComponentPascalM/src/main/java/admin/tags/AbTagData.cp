(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass AbTagData extends Object*)
TYPE
  AbTagData* = POINTER TO AbTagDataDesc;
  AbTagDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AbTagData__sinit: BOOLEAN;
  AbTagData__sv_PARENT*: Object;
PROCEDURE AbTagData__sget_PARENT*(): Object; BEGIN AbTagData__clinit(); RETURN AbTagData__sv_PARENT END AbTagData__sget_PARENT;
PROCEDURE AbTagData__sset_PARENT*(v: Object): Object; BEGIN AbTagData__clinit(); AbTagData__sv_PARENT := v; RETURN v END AbTagData__sset_PARENT;
PROCEDURE AbTagData__clinit*();
BEGIN
    IF AbTagData__sinit THEN RETURN END;
    AbTagData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbTagData__sv_PARENT := jr_str("TAG_PARENT");
    IF jr_exc # NIL THEN RETURN END;
END AbTagData__clinit;
PROCEDURE AbTagData__initFields*(this: AbTagData);
BEGIN
END AbTagData__initFields;
PROCEDURE AbTagData__init_0__p*(this: AbTagData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbTagData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbTagData__init_0__p;
PROCEDURE AbTagData__new_0__p*(): Object;
  VAR this: AbTagData;
BEGIN
    AbTagData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbTagData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbTagData__new_0__p;

