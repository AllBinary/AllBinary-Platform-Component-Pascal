(* Generated Code Do Not Modify *)
(*jpackage org.eclipse.swt.graphics*)

(*jclass Resource extends Object*)
TYPE
  Resource* = POINTER TO ResourceDesc;
  ResourceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  Resource__sinit: BOOLEAN;
PROCEDURE Resource__clinit*();
BEGIN
    IF Resource__sinit THEN RETURN END;
    Resource__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Resource__clinit;
PROCEDURE Resource__initFields*(this: Resource);
BEGIN
END Resource__initFields;
PROCEDURE Resource__init_0__p*(this: Resource);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Resource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Resource__init_0__p;
PROCEDURE Resource__new_0__p*(): Object;
  VAR this: Resource;
BEGIN
    Resource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Resource__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Resource__new_0__p;
PROCEDURE (VAR this: ResourceDesc) m_dispose_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_dispose_0__p_rV;
PROCEDURE (VAR this: ResourceDesc) m_isDisposed_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN FALSE;
    RETURN FALSE;
END m_isDisposed_0__p_rZ;

