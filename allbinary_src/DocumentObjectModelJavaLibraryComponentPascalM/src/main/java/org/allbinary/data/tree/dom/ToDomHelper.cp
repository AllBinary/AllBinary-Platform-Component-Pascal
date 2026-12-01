(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.data.tree.dom*)

(*jclass ToDomHelper extends Object*)
TYPE
  ToDomHelper* = POINTER TO ToDomHelperDesc;
  ToDomHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ToDomHelper__sinit: BOOLEAN;
PROCEDURE ToDomHelper__clinit*();
BEGIN
    IF ToDomHelper__sinit THEN RETURN END;
    ToDomHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ToDomHelper__clinit;
PROCEDURE ToDomHelper__initFields*(this: ToDomHelper);
BEGIN
END ToDomHelper__initFields;
PROCEDURE ToDomHelper__init_0__p*(this: ToDomHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ToDomHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ToDomHelper__init_0__p;
PROCEDURE ToDomHelper__new_0__p*(): Object;
  VAR this: ToDomHelper;
BEGIN
    ToDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ToDomHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ToDomHelper__new_0__p;
PROCEDURE ToDomHelper__s_convertNull_1__pT*(l_value: Object): Object;
BEGIN
    ToDomHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_value = NIL) THEN
            l_value := jgetf_NULL_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_value;
    RETURN NIL;
END ToDomHelper__s_convertNull_1__pT;

