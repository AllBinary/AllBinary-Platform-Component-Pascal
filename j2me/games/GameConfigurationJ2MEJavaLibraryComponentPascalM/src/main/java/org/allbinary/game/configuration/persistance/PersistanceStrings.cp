(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.persistance*)

(*jclass PersistanceStrings extends Object*)
TYPE
  PersistanceStrings* = POINTER TO PersistanceStringsDesc;
  PersistanceStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_SAVING*: Object;
    f_NUMBER_OF_RECORDS*: Object;
    f_LOADING_ID*: Object;
    f_LOAD_ALL*: Object;
    f_DELETING_WITH_ID*: Object;
    f_CLOSING_RECORDSTORE*: Object;
    f_NOT_SAVING*: Object;
    f_ERROR_LOADING*: Object;
    f_ERROR_LOADING_ID*: Object;
    f_ID*: Object;
    f_GAME_ACTION_INPUT*: Object;
  END;
VAR
  PersistanceStrings__sinit: BOOLEAN;
  PersistanceStrings__sv_instance*: Object;
PROCEDURE PersistanceStrings__sget_instance*(): Object; BEGIN PersistanceStrings__clinit(); RETURN PersistanceStrings__sv_instance END PersistanceStrings__sget_instance;
PROCEDURE PersistanceStrings__sset_instance*(v: Object): Object; BEGIN PersistanceStrings__clinit(); PersistanceStrings__sv_instance := v; RETURN v END PersistanceStrings__sset_instance;
PROCEDURE PersistanceStrings__clinit*();
BEGIN
    IF PersistanceStrings__sinit THEN RETURN END;
    PersistanceStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PersistanceStrings__sv_instance := PersistanceStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PersistanceStrings__clinit;
PROCEDURE PersistanceStrings__initFields*(this: PersistanceStrings);
BEGIN
    this.f_SAVING := jr_str("Saving: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBER_OF_RECORDS := jr_str("Number of records: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOADING_ID := jr_str("Loading data with id: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LOAD_ALL := jr_str("loadAll");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DELETING_WITH_ID := jr_str("Deleting data with id: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CLOSING_RECORDSTORE := jr_str("Closing RecordStore");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NOT_SAVING := jr_str("Not Saving: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ERROR_LOADING := jr_str("Error Loading gameActionInput: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ERROR_LOADING_ID := jr_str("Error Loading id: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ID := jr_str(" id: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GAME_ACTION_INPUT := jr_str(" GameActionInput: ");
    IF jr_exc # NIL THEN RETURN END;
END PersistanceStrings__initFields;
PROCEDURE PersistanceStrings__init_0__p*(this: PersistanceStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PersistanceStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PersistanceStrings__init_0__p;
PROCEDURE PersistanceStrings__new_0__p*(): Object;
  VAR this: PersistanceStrings;
BEGIN
    PersistanceStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PersistanceStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PersistanceStrings__new_0__p;
PROCEDURE PersistanceStrings__s_getInstance_0__p*(): Object;
BEGIN
    PersistanceStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PersistanceStrings__sget_instance();
    RETURN NIL;
END PersistanceStrings__s_getInstance_0__p;

