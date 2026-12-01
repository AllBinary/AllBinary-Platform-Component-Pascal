(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass Table extends Object implements TableInterface*)
TYPE
  Table* = POINTER TO TableDesc;
  TableDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  Table__sinit: BOOLEAN;
PROCEDURE Table__clinit*();
BEGIN
    IF Table__sinit THEN RETURN END;
    Table__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Table__clinit;
PROCEDURE Table__initFields*(this: Table);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Table__initFields;
PROCEDURE Table__init_0__p*(this: Table);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Table__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Table__init_0__p;
PROCEDURE Table__new_0__p*(): Object;
  VAR this: Table;
BEGIN
    Table__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Table__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Table__new_0__p;
PROCEDURE (VAR this: TableDesc) m_drop_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_drop_0__p_rT;
PROCEDURE (VAR this: TableDesc) m_create_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_create_0__p_rT;
PROCEDURE (VAR this: TableDesc) m_restore_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_restore_0__p_rT;
PROCEDURE (VAR this: TableDesc) m_backup_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_backup_0__p_rT;
PROCEDURE (VAR this: TableDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: TableDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: TableDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_update_0__p_rT;

