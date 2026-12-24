#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class CurrentSystemTimeZone : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "CurrentSystemTimeZone", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T m_ticksOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ticksOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_m_ticksOffset(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_ticksOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_standardName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_standardName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_standardName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_standardName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_daylightName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_daylightName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_daylightName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_daylightName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Hashtable */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CachedDaylightChanges() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedDaylightChanges");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Hashtable */
		void set_m_CachedDaylightChanges(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CachedDaylightChanges");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetTimeZoneData(int year, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** data, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** names, BNM::IL2CPP::Il2CppObject** daylight_inverted) {
			static auto __bnm__method__ = (T(*)(int, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("System::CurrentSystemTimeZone::GetTimeZoneData");
			return (T)__bnm__method__(year, data, names, daylight_inverted);
		}
		
	};
}
