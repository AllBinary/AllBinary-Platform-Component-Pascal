(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass ModifyTable extends Object implements ModifyTableInterface*)
TYPE
  ModifyTable* = POINTER TO ModifyTableDesc;
  ModifyTableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
    f_tagStrings*: Object;
  END;
VAR
  ModifyTable__sinit: BOOLEAN;
PROCEDURE ModifyTable__clinit*();
BEGIN
    IF ModifyTable__sinit THEN RETURN END;
    ModifyTable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ModifyTable__clinit;
PROCEDURE ModifyTable__initFields*(this: ModifyTable);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_tagStrings := TagStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ModifyTable__initFields;
PROCEDURE ModifyTable__init_0__p*(this: ModifyTable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ModifyTable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ModifyTable__init_0__p;
PROCEDURE ModifyTable__new_0__p*(): Object;
  VAR this: ModifyTable;
BEGIN
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ModifyTable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ModifyTable__new_0__p;
PROCEDURE (VAR this: ModifyTableDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: ModifyTableDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: ModifyTableDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_update_0__p_rT;

