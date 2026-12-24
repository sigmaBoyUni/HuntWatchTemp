#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HtmlEntities

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HtmlEntities", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int64[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T entities() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entities");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64[] */
		static void set_entities(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("entities");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T entities_values() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("entities_values");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char[] */
		static void set_entities_values(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("entities_values");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T Lookup(BNM::Structures::Mono::String* entity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lookup", 1);
			return __bnm__method__(entity);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T CalculateKeyValue(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateKeyValue", 1);
			return __bnm__method__(s);
		}
		
	};
}
