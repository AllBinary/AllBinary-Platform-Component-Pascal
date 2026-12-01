(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.view*)

(*jclass AllBinaryRenderer extends Object*)
TYPE
  AllBinaryRenderer* = POINTER TO AllBinaryRendererDesc;
  AllBinaryRendererDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  AllBinaryRenderer__sinit: BOOLEAN;
  AllBinaryRenderer__sv_instance*: Object;
PROCEDURE AllBinaryRenderer__sget_instance*(): Object; BEGIN AllBinaryRenderer__clinit(); RETURN AllBinaryRenderer__sv_instance END AllBinaryRenderer__sget_instance;
PROCEDURE AllBinaryRenderer__sset_instance*(v: Object): Object; BEGIN AllBinaryRenderer__clinit(); AllBinaryRenderer__sv_instance := v; RETURN v END AllBinaryRenderer__sset_instance;
PROCEDURE AllBinaryRenderer__clinit*();
BEGIN
    IF AllBinaryRenderer__sinit THEN RETURN END;
    AllBinaryRenderer__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryRenderer__sv_instance := AllBinaryRenderer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryRenderer__clinit;
PROCEDURE AllBinaryRenderer__initFields*(this: AllBinaryRenderer);
BEGIN
END AllBinaryRenderer__initFields;
PROCEDURE AllBinaryRenderer__init_0__p*(this: AllBinaryRenderer);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryRenderer__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryRenderer__init_0__p;
PROCEDURE AllBinaryRenderer__new_0__p*(): Object;
  VAR this: AllBinaryRenderer;
BEGIN
    AllBinaryRenderer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryRenderer__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryRenderer__new_0__p;
PROCEDURE AllBinaryRenderer__s_getInstance_0__p*(): Object;
BEGIN
    AllBinaryRenderer__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AllBinaryRenderer__sget_instance();
    RETURN NIL;
END AllBinaryRenderer__s_getInstance_0__p;
PROCEDURE (VAR this: AllBinaryRendererDesc) m_setRunnable_1__pO_rV*(l_runnable: Object), EXTENSIBLE;
BEGIN
END m_setRunnable_1__pO_rV;
PROCEDURE (VAR this: AllBinaryRendererDesc) m_clearRunnable_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_clearRunnable_0__p_rV;

