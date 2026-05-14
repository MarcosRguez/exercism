#include "meetup.h"

using namespace boost::gregorian;

namespace meetup {

scheduler::scheduler() : date_{0, 0, 0}, year_{0}, month_{5} {}

scheduler::scheduler(months_of_year a, greg_year b) : year_{b}, month_{a} {}

//
date scheduler::monteenth() const {
  date fecha1{year_, month_, 13};
  date fecha2{year_, month_, 16};
  date fecha3{year_, month_, 19};
  if (fecha1.day_of_week() == Monday) {
    return fecha1;
  } else if (fecha2.day_of_week() == Monday) {
    return fecha2;
  }
  return fecha3;
}
date scheduler::tuesteenth() const {
  date fecha1{year_, month_, 13};
  date fecha2{year_, month_, 16};
  date fecha3{year_, month_, 19};
  if (fecha1.day_of_week() == Tuesday) {
    return fecha1;
  } else if (fecha2.day_of_week() == Tuesday) {
    return fecha2;
  }
  return fecha3;
}
date scheduler::wednesteenth() const {
  date fecha1{year_, month_, 13};
  date fecha2{year_, month_, 16};
  date fecha3{year_, month_, 19};
  if (fecha1.day_of_week() == Wednesday) {
    return fecha1;
  } else if (fecha2.day_of_week() == Wednesday) {
    return fecha2;
  }
  return fecha3;
}
date scheduler::thursteenth() const {
  date fecha1{year_, month_, 13};
  date fecha2{year_, month_, 16};
  date fecha3{year_, month_, 19};
  if (fecha1.day_of_week() == Thursday) {
    return fecha1;
  } else if (fecha2.day_of_week() == Thursday) {
    return fecha2;
  }
  return fecha3;
}
date scheduler::friteenth() const {
  date fecha1{year_, month_, 13};
  date fecha2{year_, month_, 16};
  date fecha3{year_, month_, 19};
  if (fecha1.day_of_week() == Friday) {
    return fecha1;
  } else if (fecha2.day_of_week() == Friday) {
    return fecha2;
  }
  return fecha3;
}
date scheduler::saturteenth() const {
  date fecha1{year_, month_, 13};
  date fecha2{year_, month_, 16};
  date fecha3{year_, month_, 19};
  if (fecha1.day_of_week() == Saturday) {
    return fecha1;
  } else if (fecha2.day_of_week() == Saturday) {
    return fecha2;
  }
  return fecha3;
}
date scheduler::sunteenth() const {
  date fecha1{year_, month_, 13};
  date fecha2{year_, month_, 16};
  date fecha3{year_, month_, 19};
  if (fecha1.day_of_week() == Sunday) {
    return fecha1;
  } else if (fecha2.day_of_week() == Sunday) {
    return fecha2;
  }
  return fecha3;
}
//
date scheduler::first_monday() const {
  first_day_of_the_week_in_month fdm(Monday, month_);
  date d = fdm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::first_tuesday() const {
  first_day_of_the_week_in_month fdm(Tuesday, month_);
  date d = fdm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::first_wednesday() const {
  first_day_of_the_week_in_month fdm(Wednesday, month_);
  date d = fdm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::first_thursday() const {
  first_day_of_the_week_in_month fdm(Thursday, month_);
  date d = fdm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::first_friday() const {
  first_day_of_the_week_in_month fdm(Friday, month_);
  date d = fdm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::first_saturday() const {
  first_day_of_the_week_in_month fdm(Saturday, month_);
  date d = fdm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::first_sunday() const {
  first_day_of_the_week_in_month fdm(Sunday, month_);
  date d = fdm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::second_monday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::second, Monday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::second_tuesday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::second, Tuesday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::second_wednesday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::second, Wednesday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::second_thursday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::second, Thursday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::second_friday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::second, Friday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::second_saturday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::second, Saturday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::second_sunday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::second, Sunday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
// 3º
date scheduler::third_monday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::third, Monday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::third_tuesday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::third, Tuesday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::third_wednesday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::third, Wednesday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::third_thursday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::third, Thursday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::third_friday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::third, Friday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::third_saturday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::third, Saturday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::third_sunday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::third, Sunday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
// 4º
date scheduler::fourth_monday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fourth, Monday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::fourth_tuesday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fourth, Tuesday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::fourth_wednesday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fourth, Wednesday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::fourth_thursday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fourth, Thursday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::fourth_friday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fourth, Friday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::fourth_saturday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fourth, Saturday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::fourth_sunday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fourth, Sunday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::last_monday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fifth, Monday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::last_tuesday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fifth, Tuesday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::last_wednesday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fifth, Wednesday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::last_thursday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fifth, Thursday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::last_friday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fifth, Friday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::last_saturday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fifth, Saturday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}
date scheduler::last_sunday() const {
  typedef nth_day_of_the_week_in_month nth_dow;
  nth_dow ndm(nth_dow::fifth, Sunday, month_);
  date d = ndm.get_date(year_);
  date fecha{year_, month_, d.day()};
  return fecha;
}

}  // namespace meetup
