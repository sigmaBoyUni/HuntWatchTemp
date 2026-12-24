#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Interface {
			class Alert : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Interface", "Alert", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: Mono.Security.Interface.AlertLevel */
				template <typename T = BNM::Types::byte> T level() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("level");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.AlertLevel */
				void set_level(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("level");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.Interface.AlertDescription */
				template <typename T = BNM::Types::byte> T description() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("description");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.Interface.AlertDescription */
				void set_description(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("description");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Mono.Security.Interface.AlertLevel */
				template <typename T = BNM::Types::byte> T get_Level() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Level", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Mono.Security.Interface.AlertDescription */
				template <typename T = BNM::Types::byte> T get_Description() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Description", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T inferAlertLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("inferAlertLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
