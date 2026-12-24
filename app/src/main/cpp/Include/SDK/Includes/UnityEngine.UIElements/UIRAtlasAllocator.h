#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIRAtlasAllocator : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIRAtlasAllocator", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $maxAtlasSize$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$maxAtlasSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$maxAtlasSize$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$maxAtlasSize$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $maxImageWidth$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$maxImageWidth$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$maxImageWidth$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$maxImageWidth$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $maxImageHeight$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$maxImageHeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$maxImageHeight$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$maxImageHeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $virtualWidth$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$virtualWidth$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$virtualWidth$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$virtualWidth$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $virtualHeight$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$virtualHeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$virtualHeight$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$virtualHeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $physicalWidth$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$physicalWidth$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$physicalWidth$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$physicalWidth$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $physicalHeight$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$physicalHeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$physicalHeight$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$physicalHeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIRAtlasAllocator/AreaNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FirstUnpartitionedArea() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstUnpartitionedArea");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIRAtlasAllocator/AreaNode */
			void set_m_FirstUnpartitionedArea(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FirstUnpartitionedArea");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIRAtlasAllocator/Row[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_OpenRows() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OpenRows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.UIRAtlasAllocator/Row[] */
			void set_m_OpenRows(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_OpenRows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_1SidePadding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_1SidePadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_1SidePadding(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_1SidePadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_2SidePadding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_2SidePadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_2SidePadding(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_2SidePadding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_MarkerTryAllocate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MarkerTryAllocate");
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
			static void set_s_MarkerTryAllocate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_MarkerTryAllocate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $disposed$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$disposed$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxAtlasSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxAtlasSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxImageWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxImageWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_maxImageHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxImageHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_virtualWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_virtualWidth(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_virtualWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_virtualHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_virtualHeight(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_virtualHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_physicalWidth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_physicalWidth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_physicalWidth(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_physicalWidth", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_physicalHeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_physicalHeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_physicalHeight(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_physicalHeight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_disposed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_disposed(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose_1(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetLog2OfNextPower(int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLog2OfNextPower", 1);
				return __bnm__method__(n);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryAllocate(int width, int height, BNM::IL2CPP::Il2CppObject** location) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryAllocate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](width, height, location);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryPartitionArea(BNM::IL2CPP::Il2CppObject* areaNode, int rowIndex, int rowHeight, int minWidth) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryPartitionArea", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](areaNode, rowIndex, rowHeight, minWidth);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BuildAreas() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildAreas", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
