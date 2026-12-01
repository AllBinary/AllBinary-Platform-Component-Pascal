(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.motion.button*)

(*jclass TouchButtonResource extends Object*)
TYPE
  TouchButtonResource* = POINTER TO TouchButtonResourceDesc;
  TouchButtonResourceDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_RESOURCE*: Object;
    f_HINT*: Object;
  END;
VAR
  TouchButtonResource__sinit: BOOLEAN;
PROCEDURE TouchButtonResource__clinit*();
BEGIN
    IF TouchButtonResource__sinit THEN RETURN END;
    TouchButtonResource__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonResource__clinit;
PROCEDURE TouchButtonResource__initFields*(this: TouchButtonResource);
BEGIN
END TouchButtonResource__initFields;
PROCEDURE TouchButtonResource__init_2__pTT*(this: TouchButtonResource; l_resource: Object; l_hint: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonResource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_RESOURCE := l_resource;
        this.f_HINT := l_hint;
END TouchButtonResource__init_2__pTT;
PROCEDURE TouchButtonResource__new_2__pTT*(l_resource: Object; l_hint: Object): Object;
  VAR this: TouchButtonResource;
BEGIN
    TouchButtonResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonResource__init_2__pTT(this, l_resource, l_hint);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonResource__new_2__pTT;

