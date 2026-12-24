#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			class LightmapperUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.GlobalIllumination", "LightmapperUtils", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Experimental.GlobalIllumination.LightMode */
				template <typename T = BNM::Types::byte> static T Extract(int baketype) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 1);
					return __bnm__method__(baketype);
				}
				/* @brief Orig Type: UnityEngine.Experimental.GlobalIllumination.LinearColor */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExtractIndirect(BNM::IL2CPP::Il2CppObject* l) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractIndirect", 1);
					return __bnm__method__(l);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T ExtractInnerCone(BNM::IL2CPP::Il2CppObject* l) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractInnerCone", 1);
					return __bnm__method__(l);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T ExtractColorTemperature(BNM::IL2CPP::Il2CppObject* l) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractColorTemperature", 1);
					return __bnm__method__(l);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ApplyColorTemperature(BNM::Structures::Unity::Color cct, BNM::IL2CPP::Il2CppObject* lightColor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyColorTemperature", 2);
					return __bnm__method__(cct, lightColor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Extract_1(BNM::IL2CPP::Il2CppObject* l, BNM::IL2CPP::Il2CppObject* dir) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
					return __bnm__method__(l, dir);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Extract_2(BNM::IL2CPP::Il2CppObject* l, BNM::IL2CPP::Il2CppObject* point) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
					return __bnm__method__(l, point);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Extract_3(BNM::IL2CPP::Il2CppObject* l, BNM::IL2CPP::Il2CppObject* spot) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
					return __bnm__method__(l, spot);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Extract_4(BNM::IL2CPP::Il2CppObject* l, BNM::IL2CPP::Il2CppObject* rect) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
					return __bnm__method__(l, rect);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Extract_5(BNM::IL2CPP::Il2CppObject* l, BNM::IL2CPP::Il2CppObject* disc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
					return __bnm__method__(l, disc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Extract_6(BNM::IL2CPP::Il2CppObject* l, BNM::IL2CPP::Il2CppObject** cookie) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Extract", 2);
					return __bnm__method__(l, cookie);
				}
				
			};
		}
	}
}
