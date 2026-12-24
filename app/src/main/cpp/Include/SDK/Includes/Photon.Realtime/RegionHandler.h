#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class RegionHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "RegionHandler", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T PingImplementation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PingImplementation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			static void set_PingImplementation(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("PingImplementation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Realtime.Region> */
			template <typename T = void* /*GENERICTYPE*/> T $EnabledRegions$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EnabledRegions$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Realtime.Region> */
			void set_$EnabledRegions$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$EnabledRegions$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T availableRegionCodes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("availableRegionCodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_availableRegionCodes(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("availableRegionCodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.Region */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T bestRegionCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bestRegionCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.Region */
			void set_bestRegionCache(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bestRegionCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Realtime.RegionPinger> */
			template <typename T = void* /*GENERICTYPE*/> T pingerList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pingerList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Photon.Realtime.RegionPinger> */
			void set_pingerList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pingerList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Photon.Realtime.RegionHandler> */
			template <typename T = void* /*GENERICTYPE*/> T onCompleteCall() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onCompleteCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Photon.Realtime.RegionHandler> */
			void set_onCompleteCall(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onCompleteCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T previousPing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousPing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_previousPing(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("previousPing");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsPinging$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsPinging$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsPinging$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsPinging$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T previousSummaryProvided() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousSummaryProvided");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_previousSummaryProvided(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("previousSummaryProvided");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt16 */
			template <typename T = BNM::Types::ushort> static T PortToPingOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PortToPingOverride");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt16 */
			static void set_PortToPingOverride(BNM::Types::ushort value) {
				static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("PortToPingOverride");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Photon.Realtime.Region> */
			template <typename T = void* /*GENERICTYPE*/> T get_EnabledRegions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnabledRegions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_EnabledRegions(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnabledRegions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Realtime.Region */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_BestRegion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BestRegion", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SummaryToCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SummaryToCache", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetResults() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResults", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetRegions(BNM::IL2CPP::Il2CppObject* opGetRegions) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRegions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](opGetRegions);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPinging() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPinging", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsPinging(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPinging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PingMinimumOfRegions(void* /*GENERICTYPE*/ onCompleteCallback, BNM::Structures::Mono::String* previousSummary) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PingMinimumOfRegions", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](onCompleteCallback, previousSummary);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPreferredRegionPinged(BNM::IL2CPP::Il2CppObject* preferredRegion) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreferredRegionPinged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](preferredRegion);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PingEnabledRegions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PingEnabledRegions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRegionDone(BNM::IL2CPP::Il2CppObject* region) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRegionDone", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](region);
			}
			
		};
	}
}
