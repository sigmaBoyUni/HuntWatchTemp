#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SystemInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SystemInfo", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_batteryLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_batteryLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.BatteryStatus */
		template <typename T = int> static T get_batteryStatus() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_batteryStatus", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_operatingSystem() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_operatingSystem", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.OperatingSystemFamily */
		template <typename T = int> static T get_operatingSystemFamily() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_operatingSystemFamily", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_processorType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_processorType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_processorFrequency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_processorFrequency", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_processorCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_processorCount", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_systemMemorySize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_systemMemorySize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_deviceUniqueIdentifier() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceUniqueIdentifier", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_deviceName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_deviceModel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceModel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_supportsAccelerometer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportsAccelerometer", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_supportsGyroscope() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportsGyroscope", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_supportsLocationService() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportsLocationService", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_supportsAudio() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportsAudio", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.DeviceType */
		template <typename T = int> static T get_deviceType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deviceType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_graphicsMemorySize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsMemorySize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_graphicsDeviceName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsDeviceName", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_graphicsDeviceVendor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsDeviceVendor", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_graphicsDeviceID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsDeviceID", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_graphicsDeviceVendorID() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsDeviceVendorID", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Rendering.GraphicsDeviceType */
		template <typename T = int> static T get_graphicsDeviceType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsDeviceType", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_graphicsUVStartsAtTop() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsUVStartsAtTop", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T get_graphicsDeviceVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsDeviceVersion", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_graphicsShaderLevel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsShaderLevel", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_graphicsMultiThreaded() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graphicsMultiThreaded", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_supportsInstancing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_supportsInstancing", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValidEnumValue(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidEnumValue", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SupportsTextureFormat(int format) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SupportsTextureFormat", 1);
			return __bnm__method__(format);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_maxTextureSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxTextureSize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_maxRenderTextureSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxRenderTextureSize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T get_maxGraphicsBufferSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxGraphicsBufferSize", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetBatteryLevel() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetBatteryLevel");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.BatteryStatus */
		template <typename T = int> static T GetBatteryStatus() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetBatteryStatus");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetOperatingSystem() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetOperatingSystem");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.OperatingSystemFamily */
		template <typename T = int> static T GetOperatingSystemFamily() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetOperatingSystemFamily");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetProcessorType() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetProcessorType");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetProcessorFrequencyMHz() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetProcessorFrequencyMHz");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetProcessorCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetProcessorCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetPhysicalMemoryMB() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetPhysicalMemoryMB");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetDeviceUniqueIdentifier() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetDeviceUniqueIdentifier");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetDeviceName() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetDeviceName");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetDeviceModel() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetDeviceModel");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SupportsAccelerometer() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::SupportsAccelerometer");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsGyroAvailable() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::IsGyroAvailable");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SupportsLocationService() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::SupportsLocationService");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SupportsAudio() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::SupportsAudio");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.DeviceType */
		template <typename T = int> static T GetDeviceType() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetDeviceType");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGraphicsMemorySize() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsMemorySize");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetGraphicsDeviceName() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsDeviceName");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetGraphicsDeviceVendor() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsDeviceVendor");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGraphicsDeviceID() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsDeviceID");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGraphicsDeviceVendorID() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsDeviceVendorID");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.Rendering.GraphicsDeviceType */
		template <typename T = int> static T GetGraphicsDeviceType() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsDeviceType");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetGraphicsUVStartsAtTop() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsUVStartsAtTop");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetGraphicsDeviceVersion() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsDeviceVersion");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetGraphicsShaderLevel() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsShaderLevel");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetGraphicsMultiThreaded() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsMultiThreaded");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SupportsInstancing() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::SupportsInstancing");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SupportsTextureFormatNative(int format) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::SystemInfo::SupportsTextureFormatNative");
			return (T)__bnm__method__(format);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMaxTextureSize() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetMaxTextureSize");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetMaxRenderTextureSize() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::GetMaxRenderTextureSize");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T MaxGraphicsBufferSize() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::SystemInfo::MaxGraphicsBufferSize");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsFormatSupported(int format, int usage) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("UnityEngine::SystemInfo::IsFormatSupported");
			return (T)__bnm__method__(format, usage);
		}
		/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
		template <typename T = int> static T GetCompatibleFormat(int format, int usage) {
			static auto __bnm__method__ = (T(*)(int, int))BNM::GetExternMethod("UnityEngine::SystemInfo::GetCompatibleFormat");
			return (T)__bnm__method__(format, usage);
		}
		/* @brief Orig Type: UnityEngine.Experimental.Rendering.GraphicsFormat */
		template <typename T = int> static T GetGraphicsFormat(int format) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::SystemInfo::GetGraphicsFormat");
			return (T)__bnm__method__(format);
		}
		
	};
}
