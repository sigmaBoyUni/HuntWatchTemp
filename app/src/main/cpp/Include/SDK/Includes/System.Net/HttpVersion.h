#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpVersion : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpVersion", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Unknown() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Unknown");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			static void set_Unknown(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Unknown");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Version10() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Version10");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			static void set_Version10(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Version10");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Version11() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Version11");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			static void set_Version11(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Version11");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Version20() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Version20");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			static void set_Version20(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Version20");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
