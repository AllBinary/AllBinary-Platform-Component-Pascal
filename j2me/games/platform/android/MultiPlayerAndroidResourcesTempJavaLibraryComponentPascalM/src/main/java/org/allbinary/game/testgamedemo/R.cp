(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.testgamedemo*)

(*jclass R extends Object*)
TYPE
  R* = POINTER TO RDesc;
  RDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  R__sinit: BOOLEAN;
PROCEDURE R__clinit*();
BEGIN
    IF R__sinit THEN RETURN END;
    R__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END R__clinit;
PROCEDURE R__initFields*(this: R);
BEGIN
END R__initFields;
PROCEDURE R__init_0__p*(this: R);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    R__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END R__init_0__p;
PROCEDURE R__new_0__p*(): Object;
  VAR this: R;
BEGIN
    R__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    R__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END R__new_0__p;

(*jclass attr extends Object*)
(*jouter attr R static*)
TYPE
  attr* = POINTER TO attrDesc;
  attrDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  attr__sinit: BOOLEAN;
PROCEDURE attr__clinit*();
BEGIN
    IF attr__sinit THEN RETURN END;
    attr__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END attr__clinit;
PROCEDURE attr__initFields*(this: attr);
BEGIN
END attr__initFields;
PROCEDURE attr__init_0__p*(this: attr);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    attr__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END attr__init_0__p;
PROCEDURE attr__new_0__p*(): Object;
  VAR this: attr;
BEGIN
    attr__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    attr__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END attr__new_0__p;

(*jclass drawable extends Object*)
(*jouter drawable R static*)
TYPE
  drawable* = POINTER TO drawableDesc;
  drawableDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  drawable__sinit: BOOLEAN;
  drawable__sv_testgamedemo_icon*: INTEGER;
  drawable__sv_testgamedemo_wait_256_by_256*: INTEGER;
PROCEDURE drawable__sget_testgamedemo_icon*(): INTEGER; BEGIN drawable__clinit(); RETURN drawable__sv_testgamedemo_icon END drawable__sget_testgamedemo_icon;
PROCEDURE drawable__sset_testgamedemo_icon*(v: INTEGER): INTEGER; BEGIN drawable__clinit(); drawable__sv_testgamedemo_icon := v; RETURN v END drawable__sset_testgamedemo_icon;
PROCEDURE drawable__sget_testgamedemo_wait_256_by_256*(): INTEGER; BEGIN drawable__clinit(); RETURN drawable__sv_testgamedemo_wait_256_by_256 END drawable__sget_testgamedemo_wait_256_by_256;
PROCEDURE drawable__sset_testgamedemo_wait_256_by_256*(v: INTEGER): INTEGER; BEGIN drawable__clinit(); drawable__sv_testgamedemo_wait_256_by_256 := v; RETURN v END drawable__sset_testgamedemo_wait_256_by_256;
PROCEDURE drawable__clinit*();
BEGIN
    IF drawable__sinit THEN RETURN END;
    drawable__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    drawable__sv_testgamedemo_icon := 2130837504;
    drawable__sv_testgamedemo_wait_256_by_256 := 2130837505;
END drawable__clinit;
PROCEDURE drawable__initFields*(this: drawable);
BEGIN
END drawable__initFields;
PROCEDURE drawable__init_0__p*(this: drawable);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    drawable__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END drawable__init_0__p;
PROCEDURE drawable__new_0__p*(): Object;
  VAR this: drawable;
BEGIN
    drawable__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    drawable__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END drawable__new_0__p;

(*jclass id extends Object*)
(*jouter id R static*)
TYPE
  id* = POINTER TO idDesc;
  idDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  id__sinit: BOOLEAN;
  id__sv_ad_area_bottom*: INTEGER;
  id__sv_ad_area_left*: INTEGER;
  id__sv_ad_area_right*: INTEGER;
  id__sv_ad_area_top*: INTEGER;
  id__sv_testgamedemo*: INTEGER;
  id__sv_testgamedemo_gl*: INTEGER;
PROCEDURE id__sget_ad_area_bottom*(): INTEGER; BEGIN id__clinit(); RETURN id__sv_ad_area_bottom END id__sget_ad_area_bottom;
PROCEDURE id__sset_ad_area_bottom*(v: INTEGER): INTEGER; BEGIN id__clinit(); id__sv_ad_area_bottom := v; RETURN v END id__sset_ad_area_bottom;
PROCEDURE id__sget_ad_area_left*(): INTEGER; BEGIN id__clinit(); RETURN id__sv_ad_area_left END id__sget_ad_area_left;
PROCEDURE id__sset_ad_area_left*(v: INTEGER): INTEGER; BEGIN id__clinit(); id__sv_ad_area_left := v; RETURN v END id__sset_ad_area_left;
PROCEDURE id__sget_ad_area_right*(): INTEGER; BEGIN id__clinit(); RETURN id__sv_ad_area_right END id__sget_ad_area_right;
PROCEDURE id__sset_ad_area_right*(v: INTEGER): INTEGER; BEGIN id__clinit(); id__sv_ad_area_right := v; RETURN v END id__sset_ad_area_right;
PROCEDURE id__sget_ad_area_top*(): INTEGER; BEGIN id__clinit(); RETURN id__sv_ad_area_top END id__sget_ad_area_top;
PROCEDURE id__sset_ad_area_top*(v: INTEGER): INTEGER; BEGIN id__clinit(); id__sv_ad_area_top := v; RETURN v END id__sset_ad_area_top;
PROCEDURE id__sget_testgamedemo*(): INTEGER; BEGIN id__clinit(); RETURN id__sv_testgamedemo END id__sget_testgamedemo;
PROCEDURE id__sset_testgamedemo*(v: INTEGER): INTEGER; BEGIN id__clinit(); id__sv_testgamedemo := v; RETURN v END id__sset_testgamedemo;
PROCEDURE id__sget_testgamedemo_gl*(): INTEGER; BEGIN id__clinit(); RETURN id__sv_testgamedemo_gl END id__sget_testgamedemo_gl;
PROCEDURE id__sset_testgamedemo_gl*(v: INTEGER): INTEGER; BEGIN id__clinit(); id__sv_testgamedemo_gl := v; RETURN v END id__sset_testgamedemo_gl;
PROCEDURE id__clinit*();
BEGIN
    IF id__sinit THEN RETURN END;
    id__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    id__sv_ad_area_bottom := 2131099650;
    id__sv_ad_area_left := 2131099651;
    id__sv_ad_area_right := 2131099652;
    id__sv_ad_area_top := 2131099649;
    id__sv_testgamedemo := 2131099648;
    id__sv_testgamedemo_gl := 2131099653;
END id__clinit;
PROCEDURE id__initFields*(this: id);
BEGIN
END id__initFields;
PROCEDURE id__init_0__p*(this: id);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    id__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END id__init_0__p;
PROCEDURE id__new_0__p*(): Object;
  VAR this: id;
BEGIN
    id__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    id__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END id__new_0__p;

(*jclass layout extends Object*)
(*jouter layout R static*)
TYPE
  layout* = POINTER TO layoutDesc;
  layoutDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  layout__sinit: BOOLEAN;
  layout__sv_testgamedemo_ad_overlay_layout*: INTEGER;
  layout__sv_testgamedemo_gl_layout*: INTEGER;
  layout__sv_testgamedemo_layout*: INTEGER;
PROCEDURE layout__sget_testgamedemo_ad_overlay_layout*(): INTEGER; BEGIN layout__clinit(); RETURN layout__sv_testgamedemo_ad_overlay_layout END layout__sget_testgamedemo_ad_overlay_layout;
PROCEDURE layout__sset_testgamedemo_ad_overlay_layout*(v: INTEGER): INTEGER; BEGIN layout__clinit(); layout__sv_testgamedemo_ad_overlay_layout := v; RETURN v END layout__sset_testgamedemo_ad_overlay_layout;
PROCEDURE layout__sget_testgamedemo_gl_layout*(): INTEGER; BEGIN layout__clinit(); RETURN layout__sv_testgamedemo_gl_layout END layout__sget_testgamedemo_gl_layout;
PROCEDURE layout__sset_testgamedemo_gl_layout*(v: INTEGER): INTEGER; BEGIN layout__clinit(); layout__sv_testgamedemo_gl_layout := v; RETURN v END layout__sset_testgamedemo_gl_layout;
PROCEDURE layout__sget_testgamedemo_layout*(): INTEGER; BEGIN layout__clinit(); RETURN layout__sv_testgamedemo_layout END layout__sget_testgamedemo_layout;
PROCEDURE layout__sset_testgamedemo_layout*(v: INTEGER): INTEGER; BEGIN layout__clinit(); layout__sv_testgamedemo_layout := v; RETURN v END layout__sset_testgamedemo_layout;
PROCEDURE layout__clinit*();
BEGIN
    IF layout__sinit THEN RETURN END;
    layout__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    layout__sv_testgamedemo_ad_overlay_layout := 2130903040;
    layout__sv_testgamedemo_gl_layout := 2130903041;
    layout__sv_testgamedemo_layout := 2130903042;
END layout__clinit;
PROCEDURE layout__initFields*(this: layout);
BEGIN
END layout__initFields;
PROCEDURE layout__init_0__p*(this: layout);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    layout__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END layout__init_0__p;
PROCEDURE layout__new_0__p*(): Object;
  VAR this: layout;
BEGIN
    layout__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    layout__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END layout__new_0__p;

(*jclass raw extends Object*)
(*jouter raw R static*)
TYPE
  raw* = POINTER TO rawDesc;
  rawDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  raw__sinit: BOOLEAN;
  raw__sv_error*: INTEGER;
  raw__sv_licenseinitdata*: INTEGER;
  raw__sv_partner*: INTEGER;
  raw__sv_select*: INTEGER;
  raw__sv_test*: INTEGER;
  raw__sv_testgamedemo_wait_256_by_256*: INTEGER;
  raw__sv_ouya_a*: INTEGER;
  raw__sv_ouya_key*: INTEGER;
  raw__sv_ouya_o*: INTEGER;
  raw__sv_ouya_u*: INTEGER;
  raw__sv_ouya_y*: INTEGER;
  raw__sv_touch_button_128_by_128*: INTEGER;
  raw__sv_touch_button_64_by_64*: INTEGER;
  raw__sv_touch_button_create_128_by_128*: INTEGER;
  raw__sv_touch_button_create_64_by_64*: INTEGER;
  raw__sv_touch_button_down_arrow_128_by_128*: INTEGER;
  raw__sv_touch_button_down_arrow_64_by_64*: INTEGER;
  raw__sv_touch_button_generic_action_128_by_128*: INTEGER;
  raw__sv_touch_button_generic_action_64_by_64*: INTEGER;
  raw__sv_touch_button_join_128_by_128*: INTEGER;
  raw__sv_touch_button_join_64_by_64*: INTEGER;
  raw__sv_touch_button_leave_128_by_128*: INTEGER;
  raw__sv_touch_button_leave_64_by_64*: INTEGER;
  raw__sv_touch_button_login_128_by_128*: INTEGER;
  raw__sv_touch_button_login_64_by_64*: INTEGER;
  raw__sv_touch_button_next_128_by_128*: INTEGER;
  raw__sv_touch_button_next_64_by_64*: INTEGER;
  raw__sv_touch_button_refresh_128_by_128*: INTEGER;
  raw__sv_touch_button_refresh_64_by_64*: INTEGER;
  raw__sv_touch_button_start_128_by_128*: INTEGER;
  raw__sv_touch_button_start_64_by_64*: INTEGER;
  raw__sv_touch_button_add_local_player_128_by_128*: INTEGER;
  raw__sv_touch_button_add_local_player_64_by_64*: INTEGER;
  raw__sv_touch_button_strafe_left_arrow_128_by_128*: INTEGER;
  raw__sv_touch_button_strafe_left_arrow_64_by_64*: INTEGER;
  raw__sv_touch_button_strafe_right_arrow_128_by_128*: INTEGER;
  raw__sv_touch_button_strafe_right_arrow_64_by_64*: INTEGER;
  raw__sv_touch_button_turn_left_arrow_128_by_128*: INTEGER;
  raw__sv_touch_button_turn_left_arrow_64_by_64*: INTEGER;
  raw__sv_touch_button_turn_right_arrow_128_by_128*: INTEGER;
  raw__sv_touch_button_turn_right_arrow_64_by_64*: INTEGER;
  raw__sv_touch_button_up_arrow_128_by_128*: INTEGER;
  raw__sv_touch_button_up_arrow_64_by_64*: INTEGER;
  raw__sv_touch_button_generic_action_arrow_64_by_64*: INTEGER;
PROCEDURE raw__sget_error*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_error END raw__sget_error;
PROCEDURE raw__sset_error*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_error := v; RETURN v END raw__sset_error;
PROCEDURE raw__sget_licenseinitdata*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_licenseinitdata END raw__sget_licenseinitdata;
PROCEDURE raw__sset_licenseinitdata*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_licenseinitdata := v; RETURN v END raw__sset_licenseinitdata;
PROCEDURE raw__sget_partner*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_partner END raw__sget_partner;
PROCEDURE raw__sset_partner*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_partner := v; RETURN v END raw__sset_partner;
PROCEDURE raw__sget_select*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_select END raw__sget_select;
PROCEDURE raw__sset_select*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_select := v; RETURN v END raw__sset_select;
PROCEDURE raw__sget_test*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_test END raw__sget_test;
PROCEDURE raw__sset_test*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_test := v; RETURN v END raw__sset_test;
PROCEDURE raw__sget_testgamedemo_wait_256_by_256*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_testgamedemo_wait_256_by_256 END raw__sget_testgamedemo_wait_256_by_256;
PROCEDURE raw__sset_testgamedemo_wait_256_by_256*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_testgamedemo_wait_256_by_256 := v; RETURN v END raw__sset_testgamedemo_wait_256_by_256;
PROCEDURE raw__sget_ouya_a*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_ouya_a END raw__sget_ouya_a;
PROCEDURE raw__sset_ouya_a*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_ouya_a := v; RETURN v END raw__sset_ouya_a;
PROCEDURE raw__sget_ouya_key*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_ouya_key END raw__sget_ouya_key;
PROCEDURE raw__sset_ouya_key*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_ouya_key := v; RETURN v END raw__sset_ouya_key;
PROCEDURE raw__sget_ouya_o*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_ouya_o END raw__sget_ouya_o;
PROCEDURE raw__sset_ouya_o*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_ouya_o := v; RETURN v END raw__sset_ouya_o;
PROCEDURE raw__sget_ouya_u*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_ouya_u END raw__sget_ouya_u;
PROCEDURE raw__sset_ouya_u*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_ouya_u := v; RETURN v END raw__sset_ouya_u;
PROCEDURE raw__sget_ouya_y*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_ouya_y END raw__sget_ouya_y;
PROCEDURE raw__sset_ouya_y*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_ouya_y := v; RETURN v END raw__sset_ouya_y;
PROCEDURE raw__sget_touch_button_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_128_by_128 END raw__sget_touch_button_128_by_128;
PROCEDURE raw__sset_touch_button_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_128_by_128 := v; RETURN v END raw__sset_touch_button_128_by_128;
PROCEDURE raw__sget_touch_button_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_64_by_64 END raw__sget_touch_button_64_by_64;
PROCEDURE raw__sset_touch_button_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_64_by_64 := v; RETURN v END raw__sset_touch_button_64_by_64;
PROCEDURE raw__sget_touch_button_create_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_create_128_by_128 END raw__sget_touch_button_create_128_by_128;
PROCEDURE raw__sset_touch_button_create_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_create_128_by_128 := v; RETURN v END raw__sset_touch_button_create_128_by_128;
PROCEDURE raw__sget_touch_button_create_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_create_64_by_64 END raw__sget_touch_button_create_64_by_64;
PROCEDURE raw__sset_touch_button_create_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_create_64_by_64 := v; RETURN v END raw__sset_touch_button_create_64_by_64;
PROCEDURE raw__sget_touch_button_down_arrow_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_down_arrow_128_by_128 END raw__sget_touch_button_down_arrow_128_by_128;
PROCEDURE raw__sset_touch_button_down_arrow_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_down_arrow_128_by_128 := v; RETURN v END raw__sset_touch_button_down_arrow_128_by_128;
PROCEDURE raw__sget_touch_button_down_arrow_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_down_arrow_64_by_64 END raw__sget_touch_button_down_arrow_64_by_64;
PROCEDURE raw__sset_touch_button_down_arrow_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_down_arrow_64_by_64 := v; RETURN v END raw__sset_touch_button_down_arrow_64_by_64;
PROCEDURE raw__sget_touch_button_generic_action_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_generic_action_128_by_128 END raw__sget_touch_button_generic_action_128_by_128;
PROCEDURE raw__sset_touch_button_generic_action_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_generic_action_128_by_128 := v; RETURN v END raw__sset_touch_button_generic_action_128_by_128;
PROCEDURE raw__sget_touch_button_generic_action_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_generic_action_64_by_64 END raw__sget_touch_button_generic_action_64_by_64;
PROCEDURE raw__sset_touch_button_generic_action_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_generic_action_64_by_64 := v; RETURN v END raw__sset_touch_button_generic_action_64_by_64;
PROCEDURE raw__sget_touch_button_join_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_join_128_by_128 END raw__sget_touch_button_join_128_by_128;
PROCEDURE raw__sset_touch_button_join_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_join_128_by_128 := v; RETURN v END raw__sset_touch_button_join_128_by_128;
PROCEDURE raw__sget_touch_button_join_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_join_64_by_64 END raw__sget_touch_button_join_64_by_64;
PROCEDURE raw__sset_touch_button_join_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_join_64_by_64 := v; RETURN v END raw__sset_touch_button_join_64_by_64;
PROCEDURE raw__sget_touch_button_leave_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_leave_128_by_128 END raw__sget_touch_button_leave_128_by_128;
PROCEDURE raw__sset_touch_button_leave_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_leave_128_by_128 := v; RETURN v END raw__sset_touch_button_leave_128_by_128;
PROCEDURE raw__sget_touch_button_leave_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_leave_64_by_64 END raw__sget_touch_button_leave_64_by_64;
PROCEDURE raw__sset_touch_button_leave_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_leave_64_by_64 := v; RETURN v END raw__sset_touch_button_leave_64_by_64;
PROCEDURE raw__sget_touch_button_login_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_login_128_by_128 END raw__sget_touch_button_login_128_by_128;
PROCEDURE raw__sset_touch_button_login_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_login_128_by_128 := v; RETURN v END raw__sset_touch_button_login_128_by_128;
PROCEDURE raw__sget_touch_button_login_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_login_64_by_64 END raw__sget_touch_button_login_64_by_64;
PROCEDURE raw__sset_touch_button_login_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_login_64_by_64 := v; RETURN v END raw__sset_touch_button_login_64_by_64;
PROCEDURE raw__sget_touch_button_next_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_next_128_by_128 END raw__sget_touch_button_next_128_by_128;
PROCEDURE raw__sset_touch_button_next_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_next_128_by_128 := v; RETURN v END raw__sset_touch_button_next_128_by_128;
PROCEDURE raw__sget_touch_button_next_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_next_64_by_64 END raw__sget_touch_button_next_64_by_64;
PROCEDURE raw__sset_touch_button_next_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_next_64_by_64 := v; RETURN v END raw__sset_touch_button_next_64_by_64;
PROCEDURE raw__sget_touch_button_refresh_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_refresh_128_by_128 END raw__sget_touch_button_refresh_128_by_128;
PROCEDURE raw__sset_touch_button_refresh_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_refresh_128_by_128 := v; RETURN v END raw__sset_touch_button_refresh_128_by_128;
PROCEDURE raw__sget_touch_button_refresh_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_refresh_64_by_64 END raw__sget_touch_button_refresh_64_by_64;
PROCEDURE raw__sset_touch_button_refresh_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_refresh_64_by_64 := v; RETURN v END raw__sset_touch_button_refresh_64_by_64;
PROCEDURE raw__sget_touch_button_start_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_start_128_by_128 END raw__sget_touch_button_start_128_by_128;
PROCEDURE raw__sset_touch_button_start_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_start_128_by_128 := v; RETURN v END raw__sset_touch_button_start_128_by_128;
PROCEDURE raw__sget_touch_button_start_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_start_64_by_64 END raw__sget_touch_button_start_64_by_64;
PROCEDURE raw__sset_touch_button_start_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_start_64_by_64 := v; RETURN v END raw__sset_touch_button_start_64_by_64;
PROCEDURE raw__sget_touch_button_add_local_player_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_add_local_player_128_by_128 END raw__sget_touch_button_add_local_player_128_by_128;
PROCEDURE raw__sset_touch_button_add_local_player_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_add_local_player_128_by_128 := v; RETURN v END raw__sset_touch_button_add_local_player_128_by_128;
PROCEDURE raw__sget_touch_button_add_local_player_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_add_local_player_64_by_64 END raw__sget_touch_button_add_local_player_64_by_64;
PROCEDURE raw__sset_touch_button_add_local_player_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_add_local_player_64_by_64 := v; RETURN v END raw__sset_touch_button_add_local_player_64_by_64;
PROCEDURE raw__sget_touch_button_strafe_left_arrow_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_strafe_left_arrow_128_by_128 END raw__sget_touch_button_strafe_left_arrow_128_by_128;
PROCEDURE raw__sset_touch_button_strafe_left_arrow_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_strafe_left_arrow_128_by_128 := v; RETURN v END raw__sset_touch_button_strafe_left_arrow_128_by_128;
PROCEDURE raw__sget_touch_button_strafe_left_arrow_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_strafe_left_arrow_64_by_64 END raw__sget_touch_button_strafe_left_arrow_64_by_64;
PROCEDURE raw__sset_touch_button_strafe_left_arrow_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_strafe_left_arrow_64_by_64 := v; RETURN v END raw__sset_touch_button_strafe_left_arrow_64_by_64;
PROCEDURE raw__sget_touch_button_strafe_right_arrow_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_strafe_right_arrow_128_by_128 END raw__sget_touch_button_strafe_right_arrow_128_by_128;
PROCEDURE raw__sset_touch_button_strafe_right_arrow_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_strafe_right_arrow_128_by_128 := v; RETURN v END raw__sset_touch_button_strafe_right_arrow_128_by_128;
PROCEDURE raw__sget_touch_button_strafe_right_arrow_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_strafe_right_arrow_64_by_64 END raw__sget_touch_button_strafe_right_arrow_64_by_64;
PROCEDURE raw__sset_touch_button_strafe_right_arrow_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_strafe_right_arrow_64_by_64 := v; RETURN v END raw__sset_touch_button_strafe_right_arrow_64_by_64;
PROCEDURE raw__sget_touch_button_turn_left_arrow_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_turn_left_arrow_128_by_128 END raw__sget_touch_button_turn_left_arrow_128_by_128;
PROCEDURE raw__sset_touch_button_turn_left_arrow_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_turn_left_arrow_128_by_128 := v; RETURN v END raw__sset_touch_button_turn_left_arrow_128_by_128;
PROCEDURE raw__sget_touch_button_turn_left_arrow_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_turn_left_arrow_64_by_64 END raw__sget_touch_button_turn_left_arrow_64_by_64;
PROCEDURE raw__sset_touch_button_turn_left_arrow_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_turn_left_arrow_64_by_64 := v; RETURN v END raw__sset_touch_button_turn_left_arrow_64_by_64;
PROCEDURE raw__sget_touch_button_turn_right_arrow_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_turn_right_arrow_128_by_128 END raw__sget_touch_button_turn_right_arrow_128_by_128;
PROCEDURE raw__sset_touch_button_turn_right_arrow_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_turn_right_arrow_128_by_128 := v; RETURN v END raw__sset_touch_button_turn_right_arrow_128_by_128;
PROCEDURE raw__sget_touch_button_turn_right_arrow_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_turn_right_arrow_64_by_64 END raw__sget_touch_button_turn_right_arrow_64_by_64;
PROCEDURE raw__sset_touch_button_turn_right_arrow_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_turn_right_arrow_64_by_64 := v; RETURN v END raw__sset_touch_button_turn_right_arrow_64_by_64;
PROCEDURE raw__sget_touch_button_up_arrow_128_by_128*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_up_arrow_128_by_128 END raw__sget_touch_button_up_arrow_128_by_128;
PROCEDURE raw__sset_touch_button_up_arrow_128_by_128*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_up_arrow_128_by_128 := v; RETURN v END raw__sset_touch_button_up_arrow_128_by_128;
PROCEDURE raw__sget_touch_button_up_arrow_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_up_arrow_64_by_64 END raw__sget_touch_button_up_arrow_64_by_64;
PROCEDURE raw__sset_touch_button_up_arrow_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_up_arrow_64_by_64 := v; RETURN v END raw__sset_touch_button_up_arrow_64_by_64;
PROCEDURE raw__sget_touch_button_generic_action_arrow_64_by_64*(): INTEGER; BEGIN raw__clinit(); RETURN raw__sv_touch_button_generic_action_arrow_64_by_64 END raw__sget_touch_button_generic_action_arrow_64_by_64;
PROCEDURE raw__sset_touch_button_generic_action_arrow_64_by_64*(v: INTEGER): INTEGER; BEGIN raw__clinit(); raw__sv_touch_button_generic_action_arrow_64_by_64 := v; RETURN v END raw__sset_touch_button_generic_action_arrow_64_by_64;
PROCEDURE raw__clinit*();
BEGIN
    IF raw__sinit THEN RETURN END;
    raw__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    raw__sv_error := 2130968576;
    raw__sv_licenseinitdata := 2130968577;
    raw__sv_partner := 2130968578;
    raw__sv_select := 2130968579;
    raw__sv_test := 2130968580;
    raw__sv_testgamedemo_wait_256_by_256 := 2130968581;
    raw__sv_ouya_a := 2130968594;
    raw__sv_ouya_key := 2130968595;
    raw__sv_ouya_o := 2130968596;
    raw__sv_ouya_u := 2130968597;
    raw__sv_ouya_y := 2130968598;
    raw__sv_touch_button_128_by_128 := 2130968614;
    raw__sv_touch_button_64_by_64 := 2130968615;
    raw__sv_touch_button_create_128_by_128 := 2130968616;
    raw__sv_touch_button_create_64_by_64 := 2130968617;
    raw__sv_touch_button_down_arrow_128_by_128 := 2130968618;
    raw__sv_touch_button_down_arrow_64_by_64 := 2130968619;
    raw__sv_touch_button_generic_action_128_by_128 := 2130968620;
    raw__sv_touch_button_generic_action_64_by_64 := 2130968621;
    raw__sv_touch_button_join_128_by_128 := 2130968622;
    raw__sv_touch_button_join_64_by_64 := 2130968623;
    raw__sv_touch_button_leave_128_by_128 := 2130968624;
    raw__sv_touch_button_leave_64_by_64 := 2130968625;
    raw__sv_touch_button_login_128_by_128 := 2130968626;
    raw__sv_touch_button_login_64_by_64 := 2130968627;
    raw__sv_touch_button_next_128_by_128 := 2130968628;
    raw__sv_touch_button_next_64_by_64 := 2130968629;
    raw__sv_touch_button_refresh_128_by_128 := 2130968630;
    raw__sv_touch_button_refresh_64_by_64 := 2130968631;
    raw__sv_touch_button_start_128_by_128 := 2130968632;
    raw__sv_touch_button_start_64_by_64 := 2130968633;
    raw__sv_touch_button_add_local_player_128_by_128 := 2130968632;
    raw__sv_touch_button_add_local_player_64_by_64 := 2130968633;
    raw__sv_touch_button_strafe_left_arrow_128_by_128 := 2130968634;
    raw__sv_touch_button_strafe_left_arrow_64_by_64 := 2130968635;
    raw__sv_touch_button_strafe_right_arrow_128_by_128 := 2130968636;
    raw__sv_touch_button_strafe_right_arrow_64_by_64 := 2130968637;
    raw__sv_touch_button_turn_left_arrow_128_by_128 := 2130968638;
    raw__sv_touch_button_turn_left_arrow_64_by_64 := 2130968639;
    raw__sv_touch_button_turn_right_arrow_128_by_128 := 2130968640;
    raw__sv_touch_button_turn_right_arrow_64_by_64 := 2130968641;
    raw__sv_touch_button_up_arrow_128_by_128 := 2130968642;
    raw__sv_touch_button_up_arrow_64_by_64 := 2130968643;
    raw__sv_touch_button_generic_action_arrow_64_by_64 := 2130968585;
END raw__clinit;
PROCEDURE raw__initFields*(this: raw);
BEGIN
END raw__initFields;
PROCEDURE raw__init_0__p*(this: raw);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    raw__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END raw__init_0__p;
PROCEDURE raw__new_0__p*(): Object;
  VAR this: raw;
BEGIN
    raw__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    raw__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END raw__new_0__p;

(*jclass string extends Object*)
(*jouter string R static*)
TYPE
  string* = POINTER TO stringDesc;
  stringDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  string__sinit: BOOLEAN;
  string__sv_progressbar_in_title_string*: INTEGER;
  string__sv_testgamedemo_app_name*: INTEGER;
PROCEDURE string__sget_progressbar_in_title_string*(): INTEGER; BEGIN string__clinit(); RETURN string__sv_progressbar_in_title_string END string__sget_progressbar_in_title_string;
PROCEDURE string__sset_progressbar_in_title_string*(v: INTEGER): INTEGER; BEGIN string__clinit(); string__sv_progressbar_in_title_string := v; RETURN v END string__sset_progressbar_in_title_string;
PROCEDURE string__sget_testgamedemo_app_name*(): INTEGER; BEGIN string__clinit(); RETURN string__sv_testgamedemo_app_name END string__sget_testgamedemo_app_name;
PROCEDURE string__sset_testgamedemo_app_name*(v: INTEGER): INTEGER; BEGIN string__clinit(); string__sv_testgamedemo_app_name := v; RETURN v END string__sset_testgamedemo_app_name;
PROCEDURE string__clinit*();
BEGIN
    IF string__sinit THEN RETURN END;
    string__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    string__sv_progressbar_in_title_string := 2131034113;
    string__sv_testgamedemo_app_name := 2131034112;
END string__clinit;
PROCEDURE string__initFields*(this: string);
BEGIN
END string__initFields;
PROCEDURE string__init_0__p*(this: string);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    string__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END string__init_0__p;
PROCEDURE string__new_0__p*(): Object;
  VAR this: string;
BEGIN
    string__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    string__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END string__new_0__p;

