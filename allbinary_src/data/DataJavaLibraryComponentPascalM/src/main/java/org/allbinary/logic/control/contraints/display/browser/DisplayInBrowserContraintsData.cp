(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.contraints.display.browser*)

(*jclass DisplayInBrowserContraintsData extends Object*)
TYPE
  DisplayInBrowserContraintsData* = POINTER TO DisplayInBrowserContraintsDataDesc;
  DisplayInBrowserContraintsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DisplayInBrowserContraintsData__sinit: BOOLEAN;
  DisplayInBrowserContraintsData__sv_NAME*: Object;
  DisplayInBrowserContraintsData__sv_FRAMEABLE*: Object;
  DisplayInBrowserContraintsData__sv_MOUNTABLE*: Object;
  DisplayInBrowserContraintsData__sv_QUICKFRAMEABLE*: Object;
  DisplayInBrowserContraintsData__sv_MOUNTABLELINK*: Object;
PROCEDURE DisplayInBrowserContraintsData__sget_NAME*(): Object; BEGIN DisplayInBrowserContraintsData__clinit(); RETURN DisplayInBrowserContraintsData__sv_NAME END DisplayInBrowserContraintsData__sget_NAME;
PROCEDURE DisplayInBrowserContraintsData__sset_NAME*(v: Object): Object; BEGIN DisplayInBrowserContraintsData__clinit(); DisplayInBrowserContraintsData__sv_NAME := v; RETURN v END DisplayInBrowserContraintsData__sset_NAME;
PROCEDURE DisplayInBrowserContraintsData__sget_FRAMEABLE*(): Object; BEGIN DisplayInBrowserContraintsData__clinit(); RETURN DisplayInBrowserContraintsData__sv_FRAMEABLE END DisplayInBrowserContraintsData__sget_FRAMEABLE;
PROCEDURE DisplayInBrowserContraintsData__sset_FRAMEABLE*(v: Object): Object; BEGIN DisplayInBrowserContraintsData__clinit(); DisplayInBrowserContraintsData__sv_FRAMEABLE := v; RETURN v END DisplayInBrowserContraintsData__sset_FRAMEABLE;
PROCEDURE DisplayInBrowserContraintsData__sget_MOUNTABLE*(): Object; BEGIN DisplayInBrowserContraintsData__clinit(); RETURN DisplayInBrowserContraintsData__sv_MOUNTABLE END DisplayInBrowserContraintsData__sget_MOUNTABLE;
PROCEDURE DisplayInBrowserContraintsData__sset_MOUNTABLE*(v: Object): Object; BEGIN DisplayInBrowserContraintsData__clinit(); DisplayInBrowserContraintsData__sv_MOUNTABLE := v; RETURN v END DisplayInBrowserContraintsData__sset_MOUNTABLE;
PROCEDURE DisplayInBrowserContraintsData__sget_QUICKFRAMEABLE*(): Object; BEGIN DisplayInBrowserContraintsData__clinit(); RETURN DisplayInBrowserContraintsData__sv_QUICKFRAMEABLE END DisplayInBrowserContraintsData__sget_QUICKFRAMEABLE;
PROCEDURE DisplayInBrowserContraintsData__sset_QUICKFRAMEABLE*(v: Object): Object; BEGIN DisplayInBrowserContraintsData__clinit(); DisplayInBrowserContraintsData__sv_QUICKFRAMEABLE := v; RETURN v END DisplayInBrowserContraintsData__sset_QUICKFRAMEABLE;
PROCEDURE DisplayInBrowserContraintsData__sget_MOUNTABLELINK*(): Object; BEGIN DisplayInBrowserContraintsData__clinit(); RETURN DisplayInBrowserContraintsData__sv_MOUNTABLELINK END DisplayInBrowserContraintsData__sget_MOUNTABLELINK;
PROCEDURE DisplayInBrowserContraintsData__sset_MOUNTABLELINK*(v: Object): Object; BEGIN DisplayInBrowserContraintsData__clinit(); DisplayInBrowserContraintsData__sv_MOUNTABLELINK := v; RETURN v END DisplayInBrowserContraintsData__sset_MOUNTABLELINK;
PROCEDURE DisplayInBrowserContraintsData__clinit*();
BEGIN
    IF DisplayInBrowserContraintsData__sinit THEN RETURN END;
    DisplayInBrowserContraintsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DisplayInBrowserContraintsData__sv_NAME := jr_str("DISPLAYBROWSERCONSTRAINTS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    DisplayInBrowserContraintsData__sv_FRAMEABLE := jr_str("DISPLAYBROWSERCONSTRAINTS_FRAMEABLE");
    IF jr_exc # NIL THEN RETURN END;
    DisplayInBrowserContraintsData__sv_MOUNTABLE := jr_str("DISPLAYBROWSERCONSTRAINTS_MOUNTABLE");
    IF jr_exc # NIL THEN RETURN END;
    DisplayInBrowserContraintsData__sv_QUICKFRAMEABLE := jr_str("DISPLAYBROWSERCONSTRAINTS_QUICKFRAMEABLE");
    IF jr_exc # NIL THEN RETURN END;
    DisplayInBrowserContraintsData__sv_MOUNTABLELINK := jr_str("DISPLAYBROWSERCONSTRAINTS_MOUNTABLELINK");
    IF jr_exc # NIL THEN RETURN END;
END DisplayInBrowserContraintsData__clinit;
PROCEDURE DisplayInBrowserContraintsData__initFields*(this: DisplayInBrowserContraintsData);
BEGIN
END DisplayInBrowserContraintsData__initFields;
PROCEDURE DisplayInBrowserContraintsData__init_0__p*(this: DisplayInBrowserContraintsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DisplayInBrowserContraintsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DisplayInBrowserContraintsData__init_0__p;
PROCEDURE DisplayInBrowserContraintsData__new_0__p*(): Object;
  VAR this: DisplayInBrowserContraintsData;
BEGIN
    DisplayInBrowserContraintsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DisplayInBrowserContraintsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DisplayInBrowserContraintsData__new_0__p;

