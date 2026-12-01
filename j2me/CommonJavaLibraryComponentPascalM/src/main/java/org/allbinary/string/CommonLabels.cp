(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.string*)

(*jclass CommonLabels extends Object*)
TYPE
  CommonLabels* = POINTER TO CommonLabelsDesc;
  CommonLabelsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_WIDTH_LABEL*: Object;
    f_HEIGHT_LABEL*: Object;
    f_END_LABEL*: Object;
    f_TOTAL_LABEL*: Object;
    f_INDEX_LABEL*: Object;
    f_START_LABEL*: Object;
    f_COMMAND_LABEL*: Object;
    f_NAME_LABEL*: Object;
    f_START*: Object;
    f_ELAPSED*: Object;
    f_CURRENT*: Object;
    f_NEXT*: Object;
    f_ITEM_LABEL*: Object;
    f_RESULT_*: Object;
    f_COLON_SEP*: Object;
  END;
VAR
  CommonLabels__sinit: BOOLEAN;
  CommonLabels__sv_instance*: Object;
PROCEDURE CommonLabels__sget_instance*(): Object; BEGIN CommonLabels__clinit(); RETURN CommonLabels__sv_instance END CommonLabels__sget_instance;
PROCEDURE CommonLabels__sset_instance*(v: Object): Object; BEGIN CommonLabels__clinit(); CommonLabels__sv_instance := v; RETURN v END CommonLabels__sset_instance;
PROCEDURE CommonLabels__clinit*();
BEGIN
    IF CommonLabels__sinit THEN RETURN END;
    CommonLabels__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CommonLabels__sv_instance := CommonLabels__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CommonLabels__clinit;
PROCEDURE CommonLabels__initFields*(this: CommonLabels);
BEGIN
    this.f_WIDTH_LABEL := jr_str(" Width: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_HEIGHT_LABEL := jr_str(" Height: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_END_LABEL := jr_str("End: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTAL_LABEL := jr_str("Total: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INDEX_LABEL := jr_str("index: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START_LABEL := jr_str("Start: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMAND_LABEL := jr_str("Command: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME_LABEL := jr_str("Name: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_START := this.f_START_LABEL;
    this.f_ELAPSED := jr_str(" Elapsed: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CURRENT := jr_str(" Current: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEXT := jr_str("Next");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ITEM_LABEL := jr_str("Item: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RESULT_ := jr_str("Result: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COLON_SEP := jr_str(": ");
    IF jr_exc # NIL THEN RETURN END;
END CommonLabels__initFields;
PROCEDURE CommonLabels__init_0__p*(this: CommonLabels);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CommonLabels__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CommonLabels__init_0__p;
PROCEDURE CommonLabels__new_0__p*(): Object;
  VAR this: CommonLabels;
BEGIN
    CommonLabels__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CommonLabels__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CommonLabels__new_0__p;
PROCEDURE CommonLabels__s_getInstance_0__p*(): Object;
BEGIN
    CommonLabels__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CommonLabels__sget_instance();
    RETURN NIL;
END CommonLabels__s_getInstance_0__p;

