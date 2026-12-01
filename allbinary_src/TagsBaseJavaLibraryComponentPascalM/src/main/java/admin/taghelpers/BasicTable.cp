(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicTable extends Object implements BasicTableInterface*)
TYPE
  BasicTable* = POINTER TO BasicTableDesc;
  BasicTableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  BasicTable__sinit: BOOLEAN;
PROCEDURE BasicTable__clinit*();
BEGIN
    IF BasicTable__sinit THEN RETURN END;
    BasicTable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTable__clinit;
PROCEDURE BasicTable__initFields*(this: BasicTable);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTable__initFields;
PROCEDURE BasicTable__init_0__p*(this: BasicTable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicTable__init_0__p;
PROCEDURE BasicTable__new_0__p*(): Object;
  VAR this: BasicTable;
BEGIN
    BasicTable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTable__new_0__p;
PROCEDURE (VAR this: BasicTableDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: BasicTableDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: BasicTableDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: BasicTableDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_backup_0__p_rT;

