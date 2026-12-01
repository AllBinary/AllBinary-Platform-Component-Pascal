(* Generated Code Do Not Modify *)
(*jpackage org.osgi.framework*)

(*jclass NullServiceReferenceFactory extends Object*)
TYPE
  NullServiceReferenceFactory* = POINTER TO NullServiceReferenceFactoryDesc;
  NullServiceReferenceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NULL_SERVICE_REFERENCE*: Object;
  END;
VAR
  NullServiceReferenceFactory__sinit: BOOLEAN;
  NullServiceReferenceFactory__sv_instance*: Object;
PROCEDURE NullServiceReferenceFactory__sget_instance*(): Object; BEGIN NullServiceReferenceFactory__clinit(); RETURN NullServiceReferenceFactory__sv_instance END NullServiceReferenceFactory__sget_instance;
PROCEDURE NullServiceReferenceFactory__sset_instance*(v: Object): Object; BEGIN NullServiceReferenceFactory__clinit(); NullServiceReferenceFactory__sv_instance := v; RETURN v END NullServiceReferenceFactory__sset_instance;
PROCEDURE NullServiceReferenceFactory__clinit*();
BEGIN
    IF NullServiceReferenceFactory__sinit THEN RETURN END;
    NullServiceReferenceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullServiceReferenceFactory__sv_instance := NullServiceReferenceFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullServiceReferenceFactory__clinit;
PROCEDURE NullServiceReferenceFactory__initFields*(this: NullServiceReferenceFactory);
BEGIN
    this.f_NULL_SERVICE_REFERENCE := NullServiceReference__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullServiceReferenceFactory__initFields;
PROCEDURE NullServiceReferenceFactory__init_0__p*(this: NullServiceReferenceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullServiceReferenceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullServiceReferenceFactory__init_0__p;
PROCEDURE NullServiceReferenceFactory__new_0__p*(): Object;
  VAR this: NullServiceReferenceFactory;
BEGIN
    NullServiceReferenceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullServiceReferenceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullServiceReferenceFactory__new_0__p;
PROCEDURE NullServiceReferenceFactory__s_getInstance_0__p*(): Object;
BEGIN
    NullServiceReferenceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullServiceReferenceFactory__sget_instance();
    RETURN NIL;
END NullServiceReferenceFactory__s_getInstance_0__p;

