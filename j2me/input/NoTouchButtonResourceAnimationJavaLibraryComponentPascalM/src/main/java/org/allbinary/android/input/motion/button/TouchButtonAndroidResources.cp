(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android.input.motion.button*)

(*jclass TouchButtonAndroidResources extends Init*)
TYPE
  TouchButtonAndroidResources* = POINTER TO TouchButtonAndroidResourcesDesc;
  TouchButtonAndroidResourcesDesc* = EXTENSIBLE RECORD (InitDesc)
  END;
VAR
  TouchButtonAndroidResources__sinit: BOOLEAN;
PROCEDURE TouchButtonAndroidResources__clinit*();
BEGIN
    IF TouchButtonAndroidResources__sinit THEN RETURN END;
    TouchButtonAndroidResources__sinit := TRUE;
    Init__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonAndroidResources__clinit;
PROCEDURE TouchButtonAndroidResources__initFields*(this: TouchButtonAndroidResources);
BEGIN
END TouchButtonAndroidResources__initFields;
PROCEDURE TouchButtonAndroidResources__init_0__p*(this: TouchButtonAndroidResources);
BEGIN
    Init__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TouchButtonAndroidResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TouchButtonAndroidResources__init_0__p;
PROCEDURE TouchButtonAndroidResources__new_0__p*(): Object;
  VAR this: TouchButtonAndroidResources;
BEGIN
    TouchButtonAndroidResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TouchButtonAndroidResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TouchButtonAndroidResources__new_0__p;
PROCEDURE (VAR this: TouchButtonAndroidResourcesDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_init_0__p_rV;

